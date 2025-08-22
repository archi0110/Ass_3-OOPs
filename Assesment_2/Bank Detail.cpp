#include <iostream>
using namespace std;

class ATM 
{
private:
    int pin;
    double initialBalance;
    double currentBalance;

public:

    ATM() {
        pin = 12345;                  // Fixed ATM PIN
        initialBalance = 60000;       // Initial starting balance
        currentBalance = 20000;       // Present account balance
    }

    // Function to display Welcome Screen with dummy Date & Time
    void welcomeScreen() {
        cout << "----------------------------------" << endl;
        cout << "   WELCOME TO ATM BANKING     " << endl;
        cout << "----------------------------------" << endl;
        cout << "Current Date & Time: 22-08-2025 07:30 AM " << endl; // fixed demo date/time
        cout << "1. Enter ATM PIN " << endl;
        cout << "2. Help " << endl;
        cout << "3. Exit" << endl;
        cout << "----------------------------------" << endl;
    }

    // Function for PIN verification
    bool verifyPIN() 
	{
        int enteredPin;
        cout << endl << "Enter ATM PIN: ";
        cin >> enteredPin;

        if (enteredPin == pin) 
		{
            cout << "PIN Verified Successfully!" << endl;
            return true;
        } 
		else 
		{
            cout << "Incorrect PIN! Exiting..." << endl;
            return false;
        }
    }

    // Help Screen
    void helpScreen() 
	{	
        cout << "----------- HELP ----------" << endl;
        cout << "1. Enter PIN as 12345 to login." << endl;
        cout << "2. After login you can:" << endl;
        cout << "   - Deposit Money" << endl;
        cout << "   - Withdraw Money" << endl;
        cout << "   - Check Balance" << endl;
        cout << "3. Only ONE attempt allowed for PIN." << endl;
        cout << "----------------------------" << endl;
    }

    // Menu after login
    void menu() 
	{
        int choice;
        do 
		{
            cout << endl << "----------- ATM MENU -----------" << endl;
            cout << "1. Deposit Money" << endl;
            cout << "2. Withdraw Money" << endl;
            cout << "3. Check Balance" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) 
			{
                case 1:
					deposit();
					break;
                case 2: 
					withdraw(); 
					break;
                case 3: 
					checkBalance(); 
					break;
                case 4: 
					cout << "Thank you for using ATM!" << endl; 
					break;
                default: 
					cout << "Invalid Choice! Try Again." << endl;
            }
        } while (choice != 4);
    }

    // Deposit Function
    void deposit() 
	{
    	
        double amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        currentBalance += amount;
        cout << "Successfully Deposited Rs. " << amount << endl;
        cout << "Initial Balance: Rs. " << initialBalance << endl;
        cout << "Present Balance: Rs. " << currentBalance << endl;
    }

    // Withdraw Function
    void withdraw() 
	{
        double amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if (amount > currentBalance) 
		{
            cout << "Insufficient Balance! Withdrawal Unsuccessful." << endl;
        } 
		else 
		{
            currentBalance -= amount;
            cout << "Withdrawal of Rs. " << amount << " Successful!" << endl;
            cout << "Remaining Balance: Rs. " << currentBalance << endl;
        }
    }

    // Balance Check Function
    void checkBalance() 
	{
        cout << "Initial Balance: Rs. " << initialBalance << endl;
        cout << "Present Balance: Rs. " << currentBalance << endl;
    }
};

// Main Function
int main() 
{
    ATM obj;
    int choice;

    obj.welcomeScreen();
    cout << "Enter your choice: ";
    cin >> choice;

	if (choice == 1 && obj.verifyPIN()) 
	{
   		 obj.menu();
	}	
	else if (choice == 2) 
	{
        obj.helpScreen();
    } 
	else 
	{
        cout << "Exiting Program. Goodbye!" << endl;
    }

    return 0;
}

