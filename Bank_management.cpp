#include<bits/stdc++.h>
using namespace std;
class BankAccount{
    private :
    int accountNo;
    string name;
    double balance;

    public:
    BankAccount(int accountNo , string name , double balance){
        this->accountNo = accountNo;
        this->name = name;
        this->balance = balance;
    }
    int getAccountNo(){
        return accountNo;
    }
    double getBalance(){
        return balance;
    }
    void deposit(double amount){
        balance += amount;
    }
    bool withdraw(double amount){
        if(amount > balance){
            return false;
        }
        balance -= amount;
        return true;
    }
    void display(){
        cout<<"Account No : "<<accountNo<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"Balance : "<<balance<<endl;
        cout<<"-----------------------"<<endl;
    }
};
int main(){
    vector<BankAccount>accounts;
    while(true){
        cout<<"\n===== Bank Management =====\n";
        cout<<"1.Create Account\n";
        cout<<"2.Deposit\n";
        cout<<"3.Withdraw\n";
        cout<<"4.Check Balance\n";
        cout<<"5.Display All Accounts\n";
        cout<<"6.Exit\n";

        int choice;
        cin>>choice;
        if(choice == 1){
            int acc;
            string name;
            double balance;
            cout<<"Account Number : ";
            cin>>acc;
            bool found = false;
            for(BankAccount a : accounts){
                if(a.getAccountNo() == acc){
                    found = true;
                    break;
                }
            }
            if(found){
                cout<<"Account Already Exists\n";
                continue;
            }
            cout<<"Name : ";
            cin>>name;
            cout<<"Initial Balance : ";
            cin>>balance;
            accounts.push_back(BankAccount(acc , name , balance));
            cout<<"Account Created Successfully\n";
        }
        else if(choice == 2){
            int acc;
            double amount;
            cout<<"Account Number : ";
            cin>>acc;
            cout<<"Amount : ";
            cin>>amount;
            bool found = false;
            for(BankAccount &a : accounts){
                if(a.getAccountNo() == acc){
                    a.deposit(amount);
                    found = true;
                    cout<<"Deposit Successful\n";
                    break;
                }
            }
            if(!found){
                cout<<"Account Not Found\n";
            }
        }
        else if(choice == 3){
            int acc;
            double amount;
            cout<<"Account Number : ";
            cin>>acc;
            cout<<"Amount : ";
            cin>>amount;
            bool found = false;
            for(BankAccount &a : accounts){
                if(a.getAccountNo() == acc){
                    found = true;
                    if(a.withdraw(amount)){
                        cout<<"Withdraw Successful\n";
                    }
                    else{
                        cout<<"Insufficient Balance\n";
                    }
                    break;
                }
            }
            if(!found){
                cout<<"Account Not Found\n";
            }
        }
        else if(choice==4){
            int acc;
            cout<<"Account Number : ";
            cin>>acc;
            bool found=false;
            for(BankAccount a:accounts){
                if(a.getAccountNo()==acc){
                    a.display();
                    found=true;
                    break;
                }
            }
            if(!found){
                cout<<"Account Not Found\n";
            }
        }
        else if(choice==5){
            for(BankAccount a:accounts){
                a.display();
            }
        }
        else if(choice==6){
            break;
        }
        else{
            cout<<"Invalid Choice\n";
        }
    }
    return 0;
}