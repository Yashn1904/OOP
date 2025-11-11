#include <iostream>
using namespace std;
class BankAccount{
string name,dob,address,accType,ifsc;
int accnumber,phone;
float balance;
public:
//default constructor
BankAccount(){
name = dob = ifsc = address = accType = "";
accnumber= phone = 0;
balance =0.0;
}
//parameterised constructor
BankAccount(string name,string dob,string address,string accType,string ifsc, int accnumber,int phone,float balance){
this->name = name;
this->dob = dob;
this->address = address;
this->accType = accType;
this->ifsc = ifsc;
this->accnumber = accnumber;
this->balance = balance;
this->phone = phone;
}
//copy constructor
BankAccount(const BankAccount &obj){
    name = obj.name;
    dob = obj.dob;
    address = obj.address;
    accType = obj.accType;
    ifsc = obj.ifsc;
    accnumber = obj.accnumber;
    balance = obj.balance;
    phone = obj.phone;
}
~BankAccount(){
    cout<<"Destructor is called for accnumber : "<<accnumber<<endl;
}
//create account input from user
void createAcc(){
    cout<<"Enter the name :"<<endl;
    getline(cin,name);
    cout<<"Enter account number:"<<endl;
    cin>>accnumber;
    cout<<"Enter Date of birth(DD/MM/YY) :"<<endl;
    getline(cin,dob);
    cout<<"enter the address:"<<endl;
    getline(cin,address);
    cout<<"Enter account Type:"<<endl;
    getline(cin,accType);
    cout<<"enter the IFSC code:"<<endl;
    getline(cin,ifsc);
    cout<<"Enter the Phone number:"<<endl;
    cin>>phone;
    cout<<"Enter the balance:"<<endl;
    cin>>balance;   
}
//display account details
void display(){
    cout<<"------Account Details-------"<<endl;
    cout<<"Name :"<<name<<endl;
    cout<<"Account Number :"<<accnumber<<endl;
    cout<<"Date Of Birth :"<<dob<<endl;
    cout<<"Address :"<<address<<endl;
    cout<<"Account type :"<<accType<<endl;
    cout<<"IFSC code :"<<ifsc<<endl;
    cout<<"Phone number :"<<phone<<endl;
    cout<<"Balance :"<<balance<<endl;
}
//deposit money
void deposit(){
    float amount;
    cout<<"Enter the amount to deposit:"<<endl;
    cin>>amount;
    balance+=amount;
    cout<<"Amount deposited successfully! the total balance is :"<<balance<<endl;
}
//withdraw money
void withdraw(){
    float amount;
    cout<<"Enter the amount to withdraw:"<<endl;
    cin>>amount;
    balance-=amount;
    cout<<"Amount withdrawn successfully! the total balance is :"<<balance<<endl;
}
void viewbalance(){
    cout<<"Current balance :"<<balance<<endl;
}
};
int main(){
BankAccount account;
int choice;
bool created = false;
do{
    cout<<"==========Bank Account Management System============="<<endl;
    cout<<"1.create new account:"<<endl;
    cout<<"2.Display account details :"<<endl;
    cout<<"3.Deposit money :"<<endl;
    cout<<"4.withdraw money :"<<endl;
    cout<<"5.view balance :"<<endl;
    cout<<"6.Exit :"<<endl;
    cout<<"Enter your choice :"<<endl;
    cin>>choice;
    cin.ignore();  //to handle newline after number input

    switch(choice){
        case 1:
        account.createAcc();
        created = true;
        break;
        case 2:
        if(created)
            account.display();
        else
        cout<<"Create an Account :"<<endl;
        break;
        case 3:
        if(created)
            account.deposit();
        else
        cout<<"Create an Account :"<<endl;
        break;
        case 4:
        if(created)
            account.withdraw();
        else
        cout<<"Create an Account :"<<endl;
        break;
        case 5:
        if(created)
            account.viewbalance();
        else
        cout<<"Create an Account :"<<endl;
        break;
        case 6:
        cout<<"Thank You for using the system\n";
        break;
        default:
        cout<<"Enter a valid choice :"<<endl;
    }
}while(choice!=6);
return 0;
}