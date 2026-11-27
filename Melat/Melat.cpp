/*

Write a C++ program that displays an ATM menu:
Check Balance
Deposit
Withdraw
Change PIN
Exit
The program should:
• Start with a balance of $1000
• Ask for the correct PIN before accessing the ATM
• Allow the user to check the balance
• Allow deposits greater than 0
• Allow withdrawals only when the balance is sufficient
• Allow withdrawals only in multiples of 10
• Allow the user to change the PIN
• Reject invalid menu choices
Sample Output
===== ATM =====
Check Balance
Deposit
Withdraw
Change PIN
Exit
Enter PIN: 1234
Choose an option: 3
Enter withdrawal amount: 1200
Insufficient balance.

========================


*/

#include <string>
#include <iostream>
#include <iomanip>

using namespace std;

void line() {
	cout << "========================================" << endl;
}

void menu() {
	cout << "1. Check Balance" << endl;
	cout << "2. Deposit" << endl;
	cout << "3. Withdraw" << endl;
	cout << "4. Change PIN" << endl;
	cout << "5. Exit" << endl;
}

void balance(int bal) {
	system("cls");
	line();
	cout << "Your current balance is: $" << bal << endl;
	line();
	cout << endl;
	cout << "Press any key to return to main menu";
	system("pause>nul");
}

int menuChoice(int choice, int choice1) {

	if (choice == 'n' || choice == 'N') {
		cout << "Do you want to go to the main menu or exit?" << endl;
		cout << "1: Main Menu" << endl;
		cout << "2: Exit" << endl;
	label:
		cin >> choice1;
		if (choice1 == 1) {
			menu();
		}
		else if (choice1 == 2) {
			return 5;
		}
		else {
			cout << "Choose 1 or 2" << endl;
			goto label;

			line();
		}
		line();
	}
	else {
		cout << "Invalid character" << endl;
		cout << "Enter Y or N";
	}
}
int continueTransaction(char choice, int count, string depowith) {
	system("cls");
	cout << "Do you want to " << depowith << " more money ? " << endl;
	cin >> choice;
	system("cls");
	count = 0;
	while (choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N' && count <= 2) {
		count += 1;
		line();
		cout << "Please enter a Y/y or N/n value!" << endl;
		cin >> choice;
		system("cls");
	} if (count == 2) {
		return 5;
	}
	system("pause>nul");
}

void deposit(int count, double& bal, double dep) {
	char choice = 'y';
	do {
		system("cls");
		line();
		cout << "How much you want to deposit?" << endl; // No1
		cout << "Deposit: $";
		cin >> dep;
		line();
		count = 0;

		while (dep <= 0 && count <= 3) {
			if (dep <= 0 && count == 0) {
				system("cls");
				line();
				cout << "Are you serious?" << endl;
				cout << "Deposit: $";
				cin >> dep;
				line();
			}
			else if (dep <= 0 && count == 1) {
				system("cls");
				line();
				cout << "Obviously your are not..." << endl;
				cout << "Deposit: $";
				cin >> dep;
				line();
			}
			else if (dep <= 0 && count == 2) {
				system("cls");
				line();
				cout << "Like, really?" << endl;
				cout << "Deposit: $";
				cin >> dep;
				line();
			}
			else {
				system("cls");
				line();
				cout << "GO - AWAY!" << endl;
				line();
				cout << "Your banalance is: $" << bal << endl;
				line();
			}
			count++;
		}
		bal += dep;
		if (count < 3) {
			system("cls");
			line();
			cout << "Your new balance is $" << bal << endl;
			string deposit = "deposit";
			int value;
			value = continueTransaction(choice, count, deposit);
		}
	} while (choice == 'y' || choice == 'Y');
}

void withdraw(int with, int bal) {
	cout << "How much you want to withdraw?" << endl; // No2
	cout << "Withdraw: $";
	cin >> with;
	while (with <= 0 || bal < with || with % 10 != 0) {
		cout << "Are you serious?";
		cin >> with;
		continue;
	}
	bal -= with;
	cout << "Your balance is: " << bal;
}

void changePin(int opin, int pin, int npin, int nnpin) {
	cout << "Enter old PIN"; // No3
	cin >> opin;
	while (opin != pin) {
		cout << "Is not my problem you forgot your PIN!";
		cin >> opin;
		continue;
	}
	cout << "Enter the new PIN: ";
	cin >> npin;
	cout << "Now, do it again: ";
	cin >> nnpin;
	if (npin == nnpin) {
		pin = npin;
	}
	else {
		cout << "Are you drunk?";
	}
}

int main() {
	int pin = 1;
	int iniPin;
	int gues = 3;
	int cho;
	double bal = 1000.00;
	double dep = 0.0;
	int with = 0;
	int opin = 0;
	int npin = 0;
	int nnpin = 0;
	int count = 0;
	string rude;


	cout << "Enter your PIN: ";
	cin >> iniPin;
	if (pin == iniPin) {
		cout << "Correct PIN" << endl;
		cout << endl;
	}
	while (pin != iniPin) {
		cout << "Incorrect PIN" << endl;
		cout << "Enter your PIN again. You have " << gues << " times to guess: ";
		gues -= 1;
		cin >> iniPin;
		if (pin == iniPin) {
			break;
		}
		else if (count < 3 && pin != iniPin) {
			count++;
		}
		else {
			cout << "Here is you chance to get sober before you withdraw money, on us. 24h restriction for you" << endl;
			break;
		}
	} do {
		system("cls");
		cout << endl;
		line();
		menu();
		line();
		cout << "Choice number: "; cin >> cho;
		switch (cho) {
		case 1:
			balance(bal);
			break;

		case 2:
			deposit(count, bal, dep);
			break;

		case 3:
			withdraw(with, bal);
			break;
		case 4:
			changePin(opin, pin, npin, nnpin);
			break;
		case 5:
			cout << "Thank you for using Melat's Trusted Bank";
		}
	} while (cho != 5);
	return 0;
}