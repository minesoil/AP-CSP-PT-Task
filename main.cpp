#include <bits/stdc++.h>

using namespace std;


int userType(string user) {
    



int main() {
    cout<<"Welcome to Tuan Banking. Please type your identity below."<<endl;
    cout<<"Please type Client, Admin, or Employer"<<endl;
    cin>>user;
    if(user == "Employer"){
        return "employee";
    }
    else if(user == "Admin"){
        return "Admin";
    }
    else if(user == "Client"){
        return"client";
        
    string Employers[3]= {"Justin", "Mark", "Goofy"};
    
    
    userType()
    
    for(int i =0; i<(sizeof(Employers) / sizeof(Employers[0]));i++ ){
        cout<<Employers[i]<<endl;
    }
}
