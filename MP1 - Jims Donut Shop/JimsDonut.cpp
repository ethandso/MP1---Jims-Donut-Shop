/* 
*File: JimsDonut.cpp
*Author: Ethan D'Souza
* Date: 2026 - 02 - 15
* Description: This program calculates the total cost of a customer's order at Jim's Donut Shop, including tax. And then calculates
the change owed to the customer based on the payment received, breaking it down into dollars, quarters, dimes, nickels, and pennies.
*/
#include <iostream>

using namespace std;

int main() {
	int regDonut = 0;       // variables for regular donuts
	int regDozen = 0;
	int regLeft = 0;        // variable for finding out how many regular donuts are left after calculating dozens
	double regTotal = 0;    // variable for total cost of regular donuts
	int fancyDonut = 0;      // variables for fancy donuts
	int fancyDozen = 0;
	int fancyLeft = 0;      // variable for finding out how many fancy donuts are left after calculating dozens
	double fancyTotal = 0; // variable for total cost of fancy donuts
	int appleFritter = 0;   // variable for apple fritters
	double appleTotal = 0;   // variable for total cost of apple fritters
	double customerTotal = 0; // variable for total cost of the customer's order including tax
    int totalCents = 0;  // total Cents as an integer to allow for exact change 
	int dollarsInt = 0; // variable for the dollar portion of the total cost
	int centsInt = 0; // variable for the cents portion of the total cost
	double customerPayed = 0;  // variable for the amount the customer pays
	int paidCents = 0; // variable for the amount the customer pays in cents to allow for exact change
	int changeCents = 0;  // calculates change in exacts cents
	int changeDollars = 0; // calculates dollar amount exactly for change
	int changeCentsOnly = 0; // calculates cents amount exactly for change
    int remainder = 0; // variable for calculating the remaining cents after a change calculation
	int dollars = 0; // variables for calculating the change in dollars, quarters, dimes, nickels, and pennies
    int quarters = 0; 
    int dimes = 0;
    int nickels = 0;
    int pennies = 0;


	cout << "Number of regular donuts purchased: ";         // prompts the user for the number of regular donuts purchased and stores it in their respective variables
	cin >> regDonut;

	cout << "Number of fancy donuts purchased: ";
	cin >> fancyDonut;

	cout << "Number of apple fritters purchased: ";
	cin >> appleFritter;

	regDozen = regDonut / 12;                   // calculates dozen for regular donuts
	regLeft = regDonut % 12;                    // calculates how many donuts are left after calculating dozen amounts
	regTotal = (regDozen * 7.99) + (regLeft * 0.75); // calculates rough cost of reg donuts

	fancyDozen = fancyDonut / 12;       // same calculations but for fancy donuts
	fancyLeft = fancyDonut % 12;
	fancyTotal = (fancyDozen * 8.49) + (fancyLeft * 0.85);

	appleTotal = appleFritter * 1.50; // calculates total cost of apple fritters

  
	customerTotal = (regTotal + fancyTotal + appleTotal) * 1.075;  // finds rough total cost of customers order including tax
    

	totalCents = (customerTotal * 100.0 + 0.5);  // converts total cost to cents as an integer to allow for exact change calculations
	dollarsInt = totalCents / 100; // calculates the dollar portion of the total cost
	centsInt = totalCents % 100; // calculates the cents portion of the total cost

	cout << "Customer owes $" << dollarsInt << "."; // outputs the total cost of the customer's order in dollars and cents
    if (centsInt < 10) cout << '0'; // adds a 0 if the cent amount is less than 10
    cout << centsInt << endl;
	

    cout << "Customer pays $";  // prompts customer for amount they wish to pay
    cin >> customerPayed;
   
    paidCents = (customerPayed * 100.0 + 0.5);   // converts amount paid into an integer
    changeCents = paidCents - totalCents; // calculates total change

	dollars = changeCents / 100;  // calculates the dollar amount of the change
	remainder = changeCents % 100; // calculates the remaining cents 
   
    changeDollars = changeCents / 100;  // calculates change in dollars and cents for end output
    changeCentsOnly = changeCents % 100;
    dollars = changeDollars;        //seperates variable so i can calculate the change in their individual coins
    remainder = changeCentsOnly;
	quarters = remainder / 25;  // calculates the amount of quarters in the change
	remainder = remainder % 25; // calculates the remaining cents after calculating quarters
    dimes = remainder/ 10;     // continues the same calculation down to pennies
    remainder= remainder % 10;
    nickels = remainder/ 5;
    pennies = remainder % 5;

  
    if (changeCents == 0) {
		cout << "Exact payment received - no change owed." << endl; // outputs if the customer pays the exact amount
    } 
    else {
		cout << "Change owed is: $" << changeDollars << ".";   // outputs the change owed in dollars
		if (changeCentsOnly < 10) cout << '0';      // adds a 0 if the cent amount is less than 10
        cout << changeCentsOnly << " - ";   // outputs cents
        if (dollars > 0) {                                   // calculates dollars if dollars are more than 0 
			if (dollars == 1) cout << dollars << " dollar"; // only makes it singular if ther is a single of that variable
            else cout << dollars << " dollars";        // makes dollars plural
        }
        if (quarters > 0) {                         // trickles down to different coin values and doesnt display if the amount is 0
            if (dollars > 0) cout << ", ";
            if (quarters == 1) cout << quarters << " quarter";
            else cout << quarters << " quarters";
        }
        if (dimes > 0) {
            if (dollars > 0 || quarters > 0) cout << ", "; // add comma if the coin values before it was more than 0
            if (dimes == 1) cout << dimes << " dime";
            else cout << dimes << " dimes";
        }
        if (nickels > 0) {
            if (dollars > 0 || quarters > 0 || dimes > 0) cout << ", ";
            if (nickels == 1) cout << nickels << " nickel";
            else cout << nickels << " nickels";
        }
        if (pennies > 0) {
            if (dollars > 0 || quarters > 0 || dimes > 0 || nickels > 0) cout << ", ";
            if (pennies == 1) cout << pennies << " penny";
            else cout << pennies << " pennies";
        }
        cout << "." << endl;
    }


	return 0;     // end of program
}

