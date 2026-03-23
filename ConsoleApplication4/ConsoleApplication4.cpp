
/*
File name: ConsoleAllication.cpp
Programmer: Esmatullah Bek
Date: 03/2026
Requirments: Write a program that calculate the packging rate by weight and in limited distance

Program logic
if (weight <= 2 || weight > 20 )
if (distance < 10 || distance > 3000)
 if (weight <= 2)
       rate = 1.10;
    else if (weight <= 6)
       rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else
        rate = 4.80;
charges = weight * rate;
*/
#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
    double weight, distance, rate, charges;
    cout << " Please Enter the Weight (Kg): ";
    cin >> weight;
    cout << " Please Enter the Distance (Miles): ";
    cin >> distance;
    if (weight <= 2 || weight > 20 )
        cout << " Invalid weight. Weight must be more than 0 and not more than 20"<<endl;
   
    if (distance < 10 || distance > 3000)
        cout << " Invalid distance. Distance must be more than 10 miles and not more than 3000"<< endl;
   




    if (weight <= 2)
       rate = 1.10;
    else if (weight <= 6)
       rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else
        rate = 4.80;
       
    charges = weight * rate;
    cout << " shipping charge: $" << charges << endl;
    return 0;



}
