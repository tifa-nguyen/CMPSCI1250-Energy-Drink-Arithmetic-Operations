//Tiffany Redd
//CMPSCI1250-001-11130-fS2019
//Project 2 Energy Drink Arithmetic Operations

//This program will approximate the number of drinks purchased and preferred energy drinks.
#include <iostream>
using namespace std;

int main()
{
	//using double data system to calculate the percentages and declare my variables.
	double totalperweek, totalcitrus, nonenergy,
			surveysample = 16500,
			perweek = 0.15,
			citrusflavor = 0.58;

//Calculate the product for the total sample and per week.
totalperweek = surveysample * perweek;

//Display the product.
cout << "The approximate number of customers in the survey who purchase one or more energy drinks per week: " << totalperweek << endl;

//Calculate the product for citrus-flavor buyers.
totalcitrus = surveysample * citrusflavor;

//Display the product for citrus-flavor.
cout << "The approximate number of customers in the survey who prefer citrus-flavored energy drinks: " << totalcitrus << endl;

//Calculate the difference between the total number surveyed and the number of energy drinks.
nonenergy = surveysample - totalperweek;

//Display the difference.
cout << "The approximate number of customers in the survey who purchase any other drink but energy drinks per week: " << nonenergy <<  endl;
return 0;

}
