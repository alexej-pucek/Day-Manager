#include <iostream>
#include "dashboard.h"

int main()
{
	std::cout << "*** DAY MANAGER 3000 ***\n";
	double expense{};
	bool task{ false };
	
	while (true)
	{
		int option{dashboard()};
		if (option == 4)
		{
			opt4();
			break;
		}
		showstatus(option, expense, task);
	}
	

}
