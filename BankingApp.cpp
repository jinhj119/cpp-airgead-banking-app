#include "BankingApp.h"
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// class function definitions
// return type class name:: function name (parameters) { }

void BankingApp::runProgram() { 
	char choice;
	
	do { // do while loop, execute first and then check condition
		cout << "\n";
		displayInputScreen();
		cout << "\n";
		calculateBalanceWithoutMonthlyDeposit();
		cout << "\n";
		calculateBalanceWithMonthlyDeposit();

		cout << "\nWould you like to run the program again? (Type Y or N)\n";
		cin >> choice;

		while (choice != 'Y' && choice != 'y' && choice != 'N' && choice != 'n') {
			cout << "Invalid input. Please type Y or N." << endl;
			cin >> choice;
		}

	} while (choice == 'y' || choice == 'Y');

	cout << "\nThank you for using the Airgead Banking App.\n"; // if choice is n, this statement executes and program exits
}

void BankingApp::displayInputScreen() {
	// displays first screen 
	// takes input for the private variables
	cout << string(54, '*') << endl;
	cout << string(10,' ') << "Welcome to the Airgead Banking App" << endl;
	cout << string(54, '*') << endl;
	cout << endl;
	cout << "To get started, please input values for the following:" << endl;
	cout << string(54, '-') << endl;
	cout << "Initial Investment Amount: $";
	cin >> m_initialInvestment;
	cout << "Monthly Deposit: $";
	cin >> m_monthlyDeposit;
	cout << "Annual Interest (%): ";
	cin >> m_annualInterestRate;
	cout << "Number of years: ";
	cin >> m_numberOfYears;
	cout << "Press enter to continue...";
	cin.ignore();
	cin.get();
}

void BankingApp::calculateBalanceWithoutMonthlyDeposit() {
	cout << "Balance and Interest Without Additional Monthly Deposits\n";
	cout << string(54, '-') << endl;
	cout << left << setw(8) << "Year"
		 << setw(22) << "Year End Balance"
		 << setw(27) << "Year End Earned Interest"
		 << endl;

	double openingAmount = m_initialInvestment;
	for (int yearIndex = 1; yearIndex <= m_numberOfYears; yearIndex++) { //for loop for each year
		double interestEarnedThisYear = 0.0;

		for (int monthIndex = 1; monthIndex <= 12; monthIndex++) { // for loop for 12 months a year
			double monthlyInterestEarned = openingAmount * ((m_annualInterestRate / 100.0) / 12.0);
			interestEarnedThisYear += monthlyInterestEarned;
			double closingAmount = monthlyInterestEarned + openingAmount;
			openingAmount = closingAmount;
		}
		printDetails(yearIndex, openingAmount, interestEarnedThisYear);
	}
}

void BankingApp::calculateBalanceWithMonthlyDeposit() {
	cout << "Balance and Interest With Additional Monthly Deposits\n";
	cout << string(54, '-') << endl;
	cout << left << setw(8) << "Year"
		 << setw(22) << "Year End Balance"
	 	 << setw(27) << "Year End Earned Interest"
		 << endl;
	/*opening amount = initial investment amount
		for each year from year 1 to x number of years
			yearly interest = 0
			loop 12 times
			total = opening amount + deposited amount
			monthly interest = total * ((interest rate / 100) / 12)
			yearly interest += monthly interest
			closing balance = monthly interest + total
			opening amount = closing balance
	*/
	double openingAmount = m_initialInvestment;
	for (int yearIndex = 1; yearIndex <= m_numberOfYears; yearIndex++) { //for loop for each year
		double interestEarnedThisYear = 0.0;

		for (int monthIndex = 1; monthIndex <= 12; monthIndex++) { // for loop for 12 months every year
			double totalBeforeInterest = openingAmount + m_monthlyDeposit;
			double monthlyInterestEarned = totalBeforeInterest * ((m_annualInterestRate / 100.0) / 12.0);
			interestEarnedThisYear += monthlyInterestEarned;
			double closingAmount = monthlyInterestEarned + totalBeforeInterest;
			openingAmount = closingAmount;
		}
		printDetails(yearIndex, openingAmount, interestEarnedThisYear);
	}
}

void BankingApp::printDetails(int t_year, double t_yearEndBalance, double t_interestEarned) {
	cout << fixed << setprecision(2);
	cout << left << setw(8) << t_year 
		 << "$" << setw(21) << t_yearEndBalance
		 << "$" << setw(26) << t_interestEarned
		 << endl;
}
