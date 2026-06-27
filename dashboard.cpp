#include <iostream>
#include "dashboard.h"

int dashboard()
{
	std::cout << "1. Show Account Balance\n";
	std::cout << "2. Add Expense\n";
	std::cout << "3. Finish Task\n";
	std::cout << "4. Exit\n";
	std::cout << "Select Option: ";
	int option{};
	std::cin >> option;
	return option;
}

void showstatus(int option, double& expense, bool& task)
{
	switch (option)
	{
	case 1:
		opt1(expense, task);
		break;
	case 2:
		opt2(expense);
		break;
	case 3:
		opt3(task);
		break;
	case 4:
		opt4();
		break;
	default:
		std::cout << "\n[ERROR] Invalid menu choice! Error code: 404\n\n";
		break;
	}
			

			
}

void opt1(double expense, bool task)
{
	std::cout << "\n--- CURRENT STATUS ---\n";
	std::cout << "Spent today: " << expense << " EUR (Limit: 50 EUR)\n";
	
	if (task)
	{
		std::cout << "Main task: COMPLETED\n";
	}
	else
	{
		std::cout << "Main task: NOT COMPLETED\n";
	}
	
	std::cout << "----------------------\n\n";
}

void opt2(double& expense)
{
	std::cout << "Enter amount in EUR: ";
	double value{};
	std::cin >> value;
	if (value + expense > 50)
	{
		std::cout << "\nCan not add, Account limit is 50 EUR.\n\n";
		return;
	}
	else
	{
		expense += value;
		std::cout << "[LOG] Expense successfully added.\n";
	}

}

void opt3(bool& task)
{
	std::cout << "[LOG] Task has been marked as completed.\n";
	task = true;
	
}

void opt4()
{
	std::cout << "Exiting App. Goodbye!";
}
