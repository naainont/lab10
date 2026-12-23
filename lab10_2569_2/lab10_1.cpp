#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){	
	double loan, interest, pay;
	cout << "Enter initial loan: "; cin >> loan;
	cout << "Enter interest rate per year (%): "; cin >> interest;
	cout << "Enter amount you can pay per year: "; cin >> pay;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	cout << fixed << setprecision(2); 
	double payment = pay;
	double PrevBalance = loan;

	for(int i = 1; PrevBalance > 0; i++){
		// i mean year 
		int EndOfYear = i;
		double Interest = PrevBalance * (interest / 100.0);
		double Total = PrevBalance + Interest;
		if (Total < pay) {
			payment = Total;
		}
		double NewBalance = Total - payment;
		
		cout << setw(13) << left << EndOfYear; 
		cout << setw(13) << left << PrevBalance;
		cout << setw(13) << left << Interest;
		cout << setw(13) << left << Total;
		cout << setw(13) << left << payment;
		cout << setw(13) << left << NewBalance;
		cout << "\n";

		PrevBalance = NewBalance;
	}
	
	return 0;
}