#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
	cout << "BMI Calculator" << endl;
	cout << "____________________" << endl;
	cout << "Weight:        kg\b\b\b\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:        kg\b\b\b\b\b\b\b";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Your BMI is \ " << bmi << "\"" << endl;

	if (bmi < 18.5)
		cout << "Underweight" << endl;
	else if (bmi >= 18.5 && bmi <= 22.99)
		cout << "Normal" << endl;
	else if (bmi >= 23 && bmi <= 24.99)
		cout << "Overweight" << endl;
	else
		cout << "Obesity" << endl;

	system("pause");

	return 0;
}