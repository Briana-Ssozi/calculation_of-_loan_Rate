/*
 *  prorammer name name: Briana Ssozi 
 * file name BrA1_3.cpp
 *  summary : to calculate the monthly loan rate, total interest, and total amount to pay back
 * the amount of time it took:  3 hour writing the code 
 * date: 5/26/2025 & 5/27/25
 * complete chart base on this exercise's requirement : 
 * input: loan amount, interest rate, and monthly payment  from users 
 * output: the entered amount of loan amount, interested rate, number of payments, monthly payments, total amount pay back, and total 
 amount interest paid back . these were calculate from what the user gave us. 
 * example: 
 *input: 
 Please enter the loan amount:$  10000
 Please enter your annual interest rate in decimal( .12 for 12%): .12
 Please enter the number of payments: 36
    
 *output:
   - - Loan Rate - -
   Monthly Interest Rate:  $10000.00
   Number of Payments:      1.0%
   Monthly Payment:         $333.14
   Amount Paid Back:        $11957.15
   Interest Paid:           $1957.15

 */

 #include <iostream>
 #include <cmath>
 #include<iomanip>

 using namespace std; 
 
 int main() {
    // Variables for user input
    double LoanAmount, annualRate, MonthlyRate;
    int NumberOfPayments;

    // Variables for calculations
    double monthlyPayment, AmountPayBack, InterestPaid;
    double RatePlusOneToPowN;

    // Asking the user for loan details
    cout << "Please enter the loan amount:$ ";
    cin >> LoanAmount;

    cout << "Please enter your annual interest rate in decimal( .12 for 12%):";
    cin >> annualRate;

    cout << "Please enter the number of payments: ";
    cin >> NumberOfPayments;

    // Convert annual rate to monthly rate
    MonthlyRate = (annualRate / 12.0);
    
   
    // Calculate monthly payment using the formula for  loan
    RatePlusOneToPowN= pow(1.0+ MonthlyRate, NumberOfPayments);
    // pow is located in the cmath libaray it mean the power of that # to the #

    monthlyPayment = (MonthlyRate * LoanAmount)/(RatePlusOneToPowN-1);
    
// pow is the power function so it does the power of # to the #
    // Calculate total amount paid back
    AmountPayBack = monthlyPayment * NumberOfPayments;

    // Calculate interest paid
    InterestPaid = AmountPayBack - LoanAmount;
    
    // Set fixed  and 2 decimal places lotated in the library of #include<iomanip>
    //setprecision get those 2 floating number and set it to exact number
    cout << fixed << setprecision(2);
  
    // Display results
    cout << "\n- - Loan  Rate  - -\n";
    // this need to own setprecision to look like the example 
    cout << fixed << setprecision(1);
    cout << "Loan Amount: " << "$" << LoanAmount <<left<< endl;
    // left means it cagn go to the left the same thing goes for the right 


   // this need to own setprecision to look like the example 
    cout << fixed << setprecision(2);
    // by times it 100 it put back to a pertenge number 
    cout << "Monthly Interest Rate: " << MonthlyRate * 100  << "%" << left << endl;
    cout << "Number of Payments: " << "$"<<  NumberOfPayments << left << endl;
    cout << "Monthly Payment: " <<  "$" << monthlyPayment << left << endl;
    cout << "Amount Paid Back: " <<  "$" << AmountPayBack << left << endl;
    cout << "Interest Paid: " <<  "$ " <<  InterestPaid << left << endl;

   


 return 0;
}