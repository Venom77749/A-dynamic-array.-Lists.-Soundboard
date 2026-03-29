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

	for (int i{ logical_size }; i < actual_size; ++i)
	{
		std::cout << "_ ";
	}
	std::cout << std::endl;
}

void append_to_dynamic_array(int*& arr, int& logical_size, int& actual_size, int num)
{
	if (logical_size < actual_size)
	{
		arr[logical_size] = num;
		logical_size++;
	}
	else
	{
		actual_size = (actual_size == 0) ? 1 : actual_size * 2;

		int* newArr = new int[actual_size] {};

		for (int i{}; i < logical_size; ++i)
		{
			newArr[i] = arr[i];
		}
		newArr[logical_size] = num;
		logical_size++;

		delete[] arr;

		arr = newArr;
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
		std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
	}
	else
	{
		int* arr = new int[actual_size] {};

		input_dynamic_array(arr, logical_size);

		int num{ -1 };
		while (true)
		{
			std::cout << "Динамический массив: ";
			print_dynamic_array(arr, logical_size, actual_size);

			std::cout << "Введите элемент для добавления(0 для выхода): ";
			std::cin >> num;

			if (num == 0)
			{
				break;
			}

			append_to_dynamic_array(arr, logical_size, actual_size, num);
		}
		
		std::cout << "Спасибо! Ваш массив: ";
		print_dynamic_array(arr, logical_size, actual_size);

		delete[] arr;
	}



	return EXIT_SUCCESS;
}
