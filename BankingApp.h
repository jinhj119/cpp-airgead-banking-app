#ifndef BANKINGAPP_H_
#define BANKINGAPP_H_

// class declarations and class member declarations

class BankingApp {
	public:
		void runProgram(); // this function should be the only user can run, calls displayinputscreen() then calls both calculatefunctions 

	private:
		void displayInputScreen(); // displays first screen in example and takes in input of member variables
		void calculateBalanceWithoutMonthlyDeposit(); // takes in variables values and calculates yearly balances
		void calculateBalanceWithMonthlyDeposit(); // takes in variables and calculates yearly balances
		void printDetails(int t_year, double t_yearEndBalance, double t_interestEarned); // prints out the year, the yearendbalance, and the yearlyinterestearned
		
		// parameters start with t_
		// private variables // member variables start with m_

		double m_initialInvestment;
		double m_monthlyDeposit;
		double m_annualInterestRate;
		int m_numberOfYears;
};

#endif // BANKINGAPP_H_
