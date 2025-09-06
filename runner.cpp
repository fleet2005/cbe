#include<iostream>
#include <unordered_set>
#include <cstdlib>
using namespace std;


class BankAccount {
    
    private:
        int accountNumber;
        int balance;
        static unordered_set<int> accounts;

    public:
        BankAccount(int accountNumber=0, int balance=0)
        {
            if(accounts.find(accountNumber)!= accounts.end()) 
            {
                cout<<"error account number already exists";
                exit(0);
            }
            else
            {
                this->accountNumber = accountNumber;
                this->balance = balance;
                accounts.insert(accountNumber);
            }
       
        }

        void deposit(int amount)
        {
            balance+=amount;
        }

        void withdraw(int amount)
        {
            try{
                if(amount>balance)
                {
                    throw "Balance not sufficient";
                }

                balance-=amount;
            }
            catch(string error){
                cout<<error;
            }
        }

        void getBalance()
        {
            cout<<balance<<endl;
        }
};

unordered_set<int> BankAccount::accounts; // (still private, just allocates storage)

int main()
{
    BankAccount user1(1, 100);
    user1.deposit(100);
    user1.withdraw(100);
    user1.getBalance();
    BankAccount user2(2, 200);
    user2.deposit(100);
    user2.withdraw(100);
    user2.getBalance();
    return 0;
}