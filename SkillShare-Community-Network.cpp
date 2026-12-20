#include <iostream>
#include <fstream>
#include <string>
#include <limits>

using namespace std;

const int MAX = 50;
const int SLOTS = 3; // 0 = Morning, 1 = Afternoon, 2 = Evening

// Function to add a member and their availability time slots
void addMember(string names[], string skills[], int avail[][SLOTS], int &count)
{
    if (count >= MAX)
    {
        cout << "Network is full!" << endl;
        return;
    }
 cout << "Enter name: ";
    cin >> names[count];

    cout << "Enter skill: ";
    cin >> skills[count];

    cout << "Availability (1 = Yes, 0 = No):" << endl;
    cout << "  Morning: ";
    cin >> avail[count][0];
    cout << "  Afternoon: ";
    cin >> avail[count][1];
    cout << "  Evening: ";
    cin >> avail[count][2];

    count++;
    cout << "Member added!" << endl;
}
// 2. Function For showing TThe members in Network
void showMembers(string names[], string skills[], int avail[][SLOTS], int count)
{
    if (count == 0)
    {
        cout << "No members registered yet." << endl;
        return;
    }

    cout << endl << "--- All Members ---" << endl;
    for (int i = 0; i < count; i++)
    {
        cout << i + 1 << ". " << names[i] << " | Skill: " << skills[i]
             << " | Slots [M/A/E]: " << avail[i][0] << "/" << avail[i][1] << "/" << avail[i][2] << endl;
    }
}
// 3. Search skill using recursion
void searchSkill(string names[], string skills[], int count, string wanted, int index, int &found)
{
    if (index == count)
    {
        return;
    }

    if (skills[index] == wanted)
    {
        cout << "Match found: " << names[index] << " can help with " << wanted << endl;
        found++;
    }

    searchSkill(names, skills, count, wanted, index + 1, found);
}
// 4. Add a help request
void addRequest(string reqNames[], string reqSkills[], int &reqCount)
{
    if (reqCount >= MAX)
    {
        cout << "Request list is full!" << endl;
        return;
    }

    cout << "Enter your name: ";
    cin >> reqNames[reqCount];

    cout << "Enter skill you need help with: ";
    cin >> reqSkills[reqCount];

    reqCount++;
    cout << "Help request posted!" << endl;
}

// 5. Function to match requests with helpers
void matchRequests(string names[], string skills[], int count, string reqNames[], string reqSkills[], int reqCount)
{
    if (reqCount == 0)
    {
        cout << "No help requests to match." << endl;
        return;
    }

    cout << endl << "--- Request Matches ---" << endl;
    for (int r = 0; r < reqCount; r++)
    {
        cout << reqNames[r] << " needs " << reqSkills[r] << ":" << endl;
        bool hasMatch = false;

        for (int m = 0; m < count; m++)
        {
            if (skills[m] == reqSkills[r])
            {
                cout << "  -> Helper: " << names[m] << endl;
                hasMatch = true;
            }
        }

        if (!hasMatch)
        {
            cout << "  -> No helper available yet." << endl;
        }
    }
}
// 6. Function to show summary using pointers
void showSummary(int *memberPtr, int *reqPtr)
{
    cout << endl << "--- Summary ---" << endl;
    cout << "Total Members : " << *memberPtr << endl;
    cout << "Total Requests: " << *reqPtr << endl;
}
// 7. Save data to files
void saveData(string names[], string skills[], int avail[][SLOTS], int count,
              string reqNames[], string reqSkills[], int reqCount)
{
    ofstream mFile("members.txt");
    if (mFile)
    {
        mFile << count << endl;
        for (int i = 0; i < count; i++)
        {
            mFile << names[i] << " " << skills[i] << " "
                  << avail[i][0] << " " << avail[i][1] << " " << avail[i][2] << endl;
        }
        mFile.close();
    }

    ofstream rFile("requests.txt");
    if (rFile)
    {
        rFile << reqCount << endl;
        for (int i = 0; i < reqCount; i++)
        {
            rFile << reqNames[i] << " " << reqSkills[i] << endl;
        }
        rFile.close();
    }

    cout << "Saved to files!" << endl;
}
// 8. Function to load data from files
void loadData(string names[], string skills[], int avail[][SLOTS], int &count,
              string reqNames[], string reqSkills[], int &reqCount)
{
    ifstream mFile("members.txt");
    count = 0;
    if (mFile)
    {
        int n = 0;
        if (mFile >> n)
        {
            for (int i = 0; i < n && i < MAX; i++)
            {
                mFile >> names[i] >> skills[i]
                      >> avail[i][0] >> avail[i][1] >> avail[i][2];
                count++;
            }
        }
        mFile.close();
    }

    ifstream rFile("requests.txt");
    reqCount = 0;
    if (rFile)
    {
        int r = 0;
        if (rFile >> r)
        {
            for (int i = 0; i < r && i < MAX; i++)
            {
                rFile >> reqNames[i] >> reqSkills[i];
                reqCount++;
            }
        }
        rFile.close();
    }
}

