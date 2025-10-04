/* Program File Name: Chapter4. Shipping Charges
Programmer: Autayshia Jones-Meekins
Date: 10/04/2025
Requirements:
Write a program that asks for the weight of the package
and the distance it is to be shipped, then displays the
charges. 
Input Validation: do not accept values of 0 or less for
the weight of the package. Do not accept weights of more
than 20 kg (this is the maximum weight teh company will ship).
Do not accept distances less than 10 miles or more than 3000
miles. These are the company's minimum and maximum shipping distances.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
double packageweight, travelingdistance, shippingrate, shippingcharges;

// Input package weight with validation
cout << "Enter the weight of the package (in kg): ";
cin >> packageweight;

if (packageweight <= 0)
{
	cout << "Error: Weight must be greater than 0.\n";
	return 1;
}

if (packageweight > 20)
{
	cout << "Error: Weight can not exceed 20 kg.\n";
	return 1;
}

// Input traveling distance with validation
cout << "Enter traveling distance of package (in miles): ";
cin >> travelingdistance;

if (travelingdistance < 10)
{
	cout << "Error: Distance must be at least 10 miles.\n";
	return 1;
}

if (travelingdistance > 3000)
{
	cout << "Error: Distance can not exceed 3000 miles.\n";
	return 1;
}

// Determine shipping rate based on package weight
if (packageweight <= 2)
shippingrate = 1.10;
else if (packageweight <= 6)
shippingrate = 2.20;
else if (packageweight <= 10)
shippingrate = 3.70;
else (packageweight <= 20);
shippingrate = 4.80;

// Calculate number of 500-mile segments
double segments = travelingdistance / 500.0;
if (static_cast<int>(travelingdistance) % 500 != 0)
segments = static_cast<int>(travelingdistance / 500) + 1;

// Calculate shipping charges
shippingcharges = shippingrate * segments;

// Display results
cout << fixed << setprecision(2);
cout << "\nShipping Charges Summary:\n";
cout << "___________________________\n";
cout << "Package Weight: " << packageweight << "kg\n";
cout << "Shipping Distance: " << travelingdistance << "miles\n";
cout << "Rate per 500 miles: $" << shippingrate << endl;
cout << "Total Charges for Shipping: $" << shippingcharges << endl;

return 0;
}