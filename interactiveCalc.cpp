/*
* Автоматизированная система продажи билетов в кинотеатр
* Разработайте программу для продажи билетов в кинотеатр. Программа должна позволять пользователю покупать билеты до тех пор, пока он не откажется от дальнейшей покупки.
* Дата разработки: 30.10.2025
*/

#include <iostream>
#include <print>
#include <Windows.h>
#include <string>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	const std::string EXIT_COMMAND = "выход";
	const int MAX_FACTORIAL_VALUE = 20;
	const int MAX_POWER_EXPONENT = 10;
	const int MAX_SUM_N = 100000;

	std::string userInput;
	bool isRunning = true;

	while (isRunning)
	{
		std::print("--- Интерактивный Мини-Калькулятор ---\nВыберите операцию:\n1. Вычислить факториал числа\n2. Возвести число в степень\n3. Найти сумму чисел от 1 до N\n4. Выход\nВведите ваш выбор (1-4): ");
		std::getline(std::cin, userInput);
		int numberInput;
		try
		{
			numberInput = std::stoi(userInput);
			if (!(numberInput >= 1 && numberInput <= 4))
			{
				system("cls");
				std::println("Некорректный выбор. Пожалуйста, введите число от 1 до 4.\n");
				continue;
			}
		}
		catch (const std::invalid_argument&)
		{
			system("cls");
			std::println("Вы ввели некорректно: вы ввели не число\n", EXIT_COMMAND);
			continue;
		}
					
		switch (numberInput)
		{
		case 1:

			long long factorialResult;
			do { 
				factorialResult = 1; 
			} while (false);

			do
			{
				std::print("Введите целое неотрицательное число до {0} или '{1}' для выхода: ", MAX_FACTORIAL_VALUE, EXIT_COMMAND);
				std::getline(std::cin, userInput);
				if (userInput == EXIT_COMMAND)
				{
					system("cls");
					break;
				}
				try
				{
					numberInput = std::stoi(userInput);
					if (numberInput < 0)
					{
						std::println("Ошибка: Число должно быть неотрицательным.");
						continue;
					}
					if (numberInput > MAX_FACTORIAL_VALUE)
					{
						std::println("Ошибка: Число слишком велико. Пожалуйста, введите до {0}.", MAX_FACTORIAL_VALUE);
						continue;
					}
					break;
				}
				catch (const std::invalid_argument&)
				{
					std::println("Вы ввели некорректно: вы ввели не число и не '{0}' для выхода", EXIT_COMMAND);
				}
			} while (true);

			if (userInput == EXIT_COMMAND)
			{
				break;
			}
			
			for (int factorialCount = 1;factorialCount <= numberInput;factorialCount++) 
			{
				factorialResult *= factorialCount;
			}
			system("cls");
			std::println("Факториал числа {0} равен: {1}\n", numberInput, factorialResult);
			break;//конец case 1

		case 2:
			double powerDouble;
			do {
				powerDouble = 1.0;
			} while (false);

			do
			{
				std::print("Введите базовое число или '{0}' для выхода: ", EXIT_COMMAND);
				std::getline(std::cin, userInput);
				if (userInput == EXIT_COMMAND)
				{

					system("cls");
					break;
				}
				try
				{
					powerDouble = std::stod(userInput);
					break;
				}
				catch (const std::invalid_argument&)
				{
					std::println("Вы ввели некорректно: вы ввели не число и не '{0}' для выхода", EXIT_COMMAND);
					continue;
				}
			} while (true);

			if (userInput == EXIT_COMMAND)
			{
				break;
			}

			while (true)
			{
				std::print("Введите неотрицательную степень или '{0}' для выхода: ", EXIT_COMMAND);
				std::getline(std::cin, userInput);
				if (userInput == EXIT_COMMAND)
				{
					system("cls");
					break;
				}
				try
				{
					numberInput = std::stoi(userInput);
				}
				catch (const std::invalid_argument&)
				{
					std::println("Вы ввели некорректно: вы ввели не число и не '{0}' для выхода", EXIT_COMMAND);
					continue;
				}	
				if (!(numberInput >= 0 && numberInput <= MAX_POWER_EXPONENT))
				{ 
					std::println("Ошибка: Число должно быть неотрицательным и не превышать {0}.", MAX_POWER_EXPONENT);
					continue;
				}
				break;
			}

			if (userInput == EXIT_COMMAND)
			{
				break;
			}

			if (numberInput == 0)
			{
				system("cls");
				std::println("Число {0} в степени {1} равно: 1.0\n", powerDouble, numberInput);
				break;
			}
			else
			{
				double powerResult = powerDouble;
				for (int i = 2; i <= numberInput; i++)
				{
					powerResult *= powerDouble;
				}
				system("cls");
				std::println("Число {0} в степени {1} равно: {2}\n", powerDouble, numberInput, powerResult);
			}
			break;//конец case 2

		case 3:

			long long sumResult;
			do {
				sumResult = 0;
			} while (false);

			while (true)
			{
				std::print("Введите положительное число или '{0}' для выхода: ", EXIT_COMMAND);
				std::getline(std::cin, userInput);
				if (userInput == EXIT_COMMAND)
				{
					system("cls");
					break;
				}
				try
				{
					numberInput = std::stoi(userInput);
				}
				catch (const std::invalid_argument&)
				{
					std::println("Вы ввели некорректно: вы ввели не число и не '{0}' для выхода", EXIT_COMMAND);
					continue;
				}
				if (!(numberInput > 0 && numberInput <= MAX_SUM_N))
				{
					std::println("Ошибка: Число должно быть положительным и не превышать {0}.", MAX_SUM_N);
					continue;
				}

				break;
			}	
			if (userInput == EXIT_COMMAND)
			{
				break;
			}

			for (int i = 1; i<=numberInput;i++)
				{
					sumResult += i;
				}
			
			system("cls");
			std::println("Сумма чисел от 1 до {0} равна: {1}.\n", numberInput, sumResult);
			break;//конец case 3

		case 4:
			isRunning = false;
			std::println("До свидания! Спасибо за использование программы.");
			break;
		}//конец switch
	}

	SetConsoleCP(866);
	SetConsoleOutputCP(866);

	return 0;
}