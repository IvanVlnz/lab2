#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

int main()
{
	int height;
	int age;
	int passedreq = 0;

	cout << "Hello this program will determine wether you are elgible to participate \n";
	cout << "Enter your age:";
	cin >> age;
	cout << "Enter your height in inches:";
	cin >> height;
	
	cout << "Your age is:" << age << endl;
	cout << "Your height is:" << height;
	// shorter than 4 10 then no entry 
	if (height >= 58) {
		cout << "\nYou meet the height requirements ";
		passedreq++;
	}
	else {
		cout << " \nYou are not eligible to participate due to height\n";
	}
	if (age >= 18) {
		cout << "\nYou meet the age requirement ";
		passedreq++;
	}
	else {
		cout << "\nYou are not eligible to participate due to age";
	}

	if (passedreq== 2) {
		cout << "\nYou are eligible to participate! (2/2)";
	}
	else if (passedreq == 1) {
		cout << "\nYou are not eligible to participate! (1/2)";
	}
	else {
		cout << "\nYou are not eligible to participate! (0/2)";
	}
	return 0;
}
