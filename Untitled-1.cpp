#include <iostream>
#include <string>
using namespace std;

// Structure for person details
struct Person
{
    string name;
    string country;
};

// Structure for remittance details
struct Remittance
{
    Person sender;
    Person receiver;
    float amount;
    float charge;
    float totalAmount;
    float exchangeRate;
    float convertedAmount;
};

// Manager Class
class RemittanceManager
{
    Remittance r[10];
    int count;

public:

    RemittanceManager()
    {
        count = 0;
    }

    // Add transaction
    void addTransaction()
    {
        if(count >= 10)
        {
            cout << "\nMaximum record limit reached!";
            return;
        }

        cout << "\nEnter Sender Name: ";
        cin >> r[count].sender.name;

        cout << "Enter Sender Country: ";
        cin >> r[count].sender.country;

        cout << "Enter Receiver Name: ";
        cin >> r[count].receiver.name;

        cout << "Enter Receiver Country: ";
        cin >> r[count].receiver.country;

        cout << "Enter Amount in INR: ";
        cin >> r[count].amount;

        cout << "Enter Charge Percentage: ";
        cin >> r[count].charge;

        cout << "Enter Exchange Rate: ";
        cin >> r[count].exchangeRate;

        if(r[count].amount <= 0 ||
           r[count].charge < 0 ||
           r[count].exchangeRate <= 0)
        {
            cout << "\nInvalid input! Transaction not saved.";
            return;
        }

        r[count].totalAmount =
        r[count].amount +
        (r[count].amount * r[count].charge / 100);

        r[count].convertedAmount =
        r[count].amount * r[count].exchangeRate;

        count++;

        cout << "\nTransaction Added Successfully!\n";
    }

    // Display all transactions
    void displayTransactions()
    {
        if(count == 0)
        {
            cout << "\nNo transactions available!\n";
            return;
        }

        for(int i = 0; i < count; i++)
        {
            cout << "\n----------------------------";
            cout << "\nTransaction " << i + 1;

            cout << "\nSender: " << r[i].sender.name;
            cout << "\nSender Country: " << r[i].sender.country;

            cout << "\nReceiver: " << r[i].receiver.name;
            cout << "\nReceiver Country: " << r[i].receiver.country;

            cout << "\nTransfer Amount: INR " << r[i].amount;

            cout << "\nCharge: " << r[i].charge << "%";

            cout << "\nTotal Amount Payable: INR "
                 << r[i].totalAmount;

            cout << "\nConverted Amount: "
                 << r[i].convertedAmount;

            cout << "\n----------------------------\n";
        }
    }

    // Calculate total transactions
    void totalRecords()
    {
        cout << "\nTotal Transactions: " << count << endl;
    }
};

// Main Function
int main()
{
    RemittanceManager obj;
    int choice;

    do
    {
        cout << "\n===== FOREIGN REMITTANCE CHARGE CALCULATOR =====";
        cout << "\n1. Add New Transaction";
        cout << "\n2. Display All Transactions";
        cout << "\n3. Total Records";
        cout << "\n4. Exit";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                obj.addTransaction();
                break;

            case 2:
                obj.displayTransactions();
                break;

            case 3:
                obj.totalRecords();
                break;

            case 4:
                cout << "\nThank You!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while(choice != 4);

    return 0;
}