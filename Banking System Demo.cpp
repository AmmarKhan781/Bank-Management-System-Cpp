#include<iostream>
#include<vector>
#include<string>
using namespace std;
struct accounts
{
    string userName;
    string passcode;
    double balance= 0.0;
};
vector<accounts>data;
void login()
{ int choice1;
double deposit;
double withdraw;
string user;
string password;
    cout<<"********** Ammar Vault **********\n";
    cout<<"Enter Username: ";
    cin.ignore();
    getline(cin,user);
    cout<<"Enter Password: ";
    cin>>password;
    for(accounts account : data){
if(account.userName == user && account.passcode == password)
{ cout<<"Login Successfully!\n";

    do{ cout<<"\n************^^^^*************\n";
        cout<<"Assalam u Alaikum ->"<<user;
        cout<<"\n************^^^^*************\n";
        cout<<"1. Show Balance\n";
        cout<<"2. Deposit Money\n";
        cout<<"3. Withdraw Money\n";
        cout<<"4. Exit\n";
        cout<<"Enter Your Choice: "; 
        cin>>choice1;
        cin.clear();
        fflush(stdin);
        switch(choice1)
        {
            case 1:
            cout<<"\n************^^^^*************\n";
            cout<<"Your Current Balance: "<<account.balance<<'$';
            cout<<"\n************^^^^*************\n";
            break;
            case 2:
            cout<<"\n************^^^^*************\n";
            cout<<"Enter Deposit Amount: ";
            cin>>deposit;
            account.balance += deposit ;
            cout<<"Your New Balance: "<<account.balance<<'$';
            cout<<"\n************^^^^*************\n";
            break;
            case 3:
            cout<<"\n************^^^^*************\n";
            cout<<"Enter Withdraw Amount: ";
            cin>>withdraw;
            account.balance -= withdraw ;
            cout<<"Your New Balance: "<<account.balance<<'$';
            cout<<"\n************^^^^*************\n";
            break;
            case 4:
             cout<<"\n************^^^^*************\n";
            cout<<"Thank You for Visiting\n";
             cout<<"\n************^^^^*************\n";
            break;
            default:
             cout<<"\n************^_^*************\n";
            cout<<"Kindly Enter a Valid Choice!\n";
             cout<<"\n************^_^*************\n";
        }
    }while(choice1!=4);

}
else
{
    cout<<"Invalid Username OR Password!\n";
}
    }

return;
}
void sign_up()
{ accounts newuser;
cout<<"Enter Username: ";
cin.ignore();
getline(cin,newuser.userName);
cout<<"Create a Strong Password: ";
cin>>newuser.passcode;
data.push_back(newuser);
cout<<"Sign up Successfull!";

}
int main()
{
    int choice;
    while(true){
        cout<<"\n******** Security Check **********\n";
        cout<<"1. Sign up\n";
        cout<<"2. Login\n";
        cout<<"-->";
        cout<<"Enter Your Choice: ";
        cin>>choice;
        switch(choice)
        {
            case 1:
           sign_up();
            break;
            case 2:
           login();
            break;
            default:
            cout<<"\nInvalid Choice!\n";

        }
    
}
}
