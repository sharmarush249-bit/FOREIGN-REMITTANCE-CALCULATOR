Foreign Remittance Charge Calculator

About the Project

The Foreign Remittance Charge Calculator is a console-based C++ application that calculates money transfer charges and converts Indian Rupees (INR) into foreign currency using an exchange rate.

It also stores and displays transaction records.

Features

- Add new remittance transactions.
- Store sender and receiver details.
- Calculate remittance charges.
- Calculate total payable amount.
- Convert INR into foreign currency.
- Display all saved transactions.
- Count total transactions.
- Input validation.
- Supports up to 10 transactions.

Concepts Used

- C++ Programming
- Structures
- Nested Structures
- Classes and Objects
- Constructor
- Arrays
- Member Functions
- Loops
- Conditional Statements
- Switch-Case

Structures Used

1. Person

- Name
- Country

2. Remittance

- Sender Details
- Receiver Details
- Transfer Amount
- Charge Percentage
- Total Amount
- Exchange Rate
- Converted Amount

Class Used

RemittanceManager

It manages all transactions through the following member functions:

1. "addTransaction()" – Adds a new transaction.
2. "displayTransactions()" – Displays all saved transactions.
3. "totalRecords()" – Shows the total number of transactions.
4. "RemittanceManager()" – Constructor that initializes the count to zero.

Calculation Formulas

1. Remittance Charge

Charge = (Amount × Charge Percentage) / 100

2. Total Payable Amount

Total Amount = Amount + Charge

3. Currency Conversion

Converted Amount = Amount × Exchange Rate

How to Run

1. Copy the source code into a file named "main.cpp".
2. Open it in a C++ compiler such as Dev-C++ or VS Code.
3. Compile and run the program.
4. Select an option from the displayed menu.

Menu Options

1. Add New Transaction
2. Display All Transactions
3. Total Records
4. Exit

Limitations

- Maximum 10 transactions can be stored.
- Transaction records are stored temporarily in an array.
- Records are lost when the program terminates.
- Exchange rates are entered manually.
- It does not perform actual bank transfers.

Conclusion

This project demonstrates the practical use of object-oriented programming concepts in C++. It provides a simple way to calculate foreign remittance charges, convert currencies and manage transaction records.

Language: C++

Project Type: Console-Based Application
