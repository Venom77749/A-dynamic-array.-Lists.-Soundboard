#include <iostream>
#include <string>

void input_dynamic_array(int* arr, int logical_size)
{
	for (int i{}; i < logical_size; ++i)
	{
		std::cout << "arr[" << i << "]: ";
		std::cin >> arr[i];
	}
}

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
	for (int i{}; i < logical_size; ++i)
	{
		std::cout << arr[i] << " ";
	}

	for (int i{logical_size}; i < actual_size; ++i)
	{
		std::cout << "_ ";
	}
}

int main()
{
	setlocale(LC_ALL, "rus");

	int logical_size{}, actual_size{};
	std::cout << "Введите фактичеcкий размер массива: ";
	std::cin >> actual_size;
	std::cout << "Введите логический размер массива: ";
	std::cin >> logical_size;

	if (actual_size < logical_size)
	{
		std::cout << "Ошибка! Логический размер массива не может превышать фактический!";
		std::cout << std::endl;
	}
	else
	{
		int* arr = new int[actual_size] {};

		input_dynamic_array(arr, logical_size);
		print_dynamic_array(arr, logical_size, actual_size);

		delete[] arr;
	}

	return EXIT_SUCCESS;
}
