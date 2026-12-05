# SkillShare-Community-Network
Skillshare and Community Help Network is a peer-to-peer platform built in C++ that connects community members to exchange skills and assist one another with everyday tasks. Users can offer their expertise, post help requests, and earn or spend time credits upon completing tasks. This promotes collaborative learning, and mutual support.
#include <iostream>
using namespace std;
int main(){
int choice;
do{
cout<<"1.Register member"<<endl;
cout<<"2.Show all memebers"<<endl;
cout<<"3.Search members by skills"<<endl;
cout<<"4.Post help request"<<endl;
cout<<"5.Show all requests"<<endl;
cout<<"6.Match open request with helpers"<<endl;
cout<<"7.Solve a request(helper earns points)"<<endl;
cout<<"8.Leaderboard "<<endl;
cout<<"9.Remove member"<<endl;
cout<<"10.Summary"<<endl;
cout<<"0.Save and Exit "<<endl;
cout<<"Choose"<<endl;

choice = readNumber();

switch(choice){
case 1:
