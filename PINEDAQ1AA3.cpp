// Erinn Aemery A. Pineda
// 8 - Adelfa
// Computer Science 2 Quarter 1 AA3

#include <iostream>
using namespace std;

int main ()
{
	// to input the information about the employee
	string name, position;
	float dailyrate, workdays;
	
	cout << "Employee's Name:\t\t";
	getline (cin, name);
	
	cout << "Position:\t\t\t";
	cin >> position;
	
	cout << "\n";
	
	cout << "Daily Rate:\t\t\t";
	cin >> dailyrate;
	
	cout << "Number of Days Work:\t\t";
	cin >> workdays;
	
	// to calculate the total number of work hours
	float weeklyrate, overtimehours, overtimerate, overtimepay, grosssalary;
	
	weeklyrate = dailyrate * workdays;
	cout << "Weekly Rate:\t\t\t" << weeklyrate << "\n";
	
	cout << "Overtime Hours:\t\t\t";
	cin >> overtimehours;
	
	overtimerate = dailyrate/8;
	cout << "Overtime Rate per Hour:\t\t" << overtimerate << "\n";
	
	overtimepay = overtimehours * overtimerate;
	cout << "Overtime Pay:\t\t\t" << overtimepay << "\n";
	
	grosssalary = weeklyrate + overtimepay;
	cout << "Gross Salary:\t\t\t" << grosssalary << "\n";
	
	cout << "\n";
	
	// to input the salaries for SSS, PhilHealth, Pag-Ibig, Advance Salary and calculate the total 
	float ssssalary, philhealthsalary, pagibigsalary, advancesalary, totaldeductions;
	
	cout << "SSS:\t\t\t\t";
	cin >> ssssalary;
	
	cout << "PhilHealth:\t\t\t";
	cin >> philhealthsalary;
	
	cout << "Pag-Ibig:\t\t\t";
	cin >> pagibigsalary;
	
	cout << "Advance Salary:\t\t\t";
	cin >> advancesalary;
	
	totaldeductions = ssssalary + philhealthsalary + pagibigsalary + advancesalary;
	cout << "Total Deductions:\t\t" << totaldeductions << "\n";
	
	cout << "\n";
	
	// to calculate for net salary
	float netsalary;
	
	netsalary = grosssalary - totaldeductions;
	cout << "Net Salary:\t\t\t" << netsalary;
	
	return 0;
}
