#include <iostream>
#include <Windows.h>


double fibanachi(int count)
{
	double c = 0;

	if (count == 1) c = 0;
	else if (count == 2) c = 1;
	else
	{
	c = fibanachi(count - 1) + fibanachi(count - 2);
	
	}
	return c;
};

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int num = 0;
	std::cout << "Введите число:";
	std::cin >> num;
	std::cout << std::endl;


	std::cout << fibanachi(num) << " ";


	return 0;

}

