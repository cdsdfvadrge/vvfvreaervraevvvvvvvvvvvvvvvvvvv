/*
* Мини-Калькулятор Заказа Продуктов
* Представьте, что вы пишете упрощенную версию кассового аппарата. Программа будет циклически запрашивать у пользователя цену и количество для каждого товара. После того как пользователь закончит добавлять товары, программа рассчитает общую сумму, применит возможную скидку (если общая сумма превысит определенный порог), добавит налог и выведет финальный детализированный счет.
* Разработчик: Danila
* Дата разработки: 30.10.2025
*/

#include <iostream>
#include <print>
#include <Windows.h>
#include <string>
#include <algorithm>
#include <random>

void runApp();
int GetValidIntInput(const std::string& prompt);
int generateRandomNumber(int min_value, int max_value);
void printInfo();
std::string DecimalToBin(int decimalNumber);
std::string DecimalToOct(int decimalNumber);
std::string DecimalToHex(int decimalNumber);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	runApp();

	SetConsoleCP(866);
	SetConsoleOutputCP(866);

	return 0;
}

void runApp()
{
	std::println("Программа генерации примера перевода числа одной системы счисления в другую");
	int min_value = GetValidIntInput("Введите нижнюю границу генерации рандомного числа: ");
	int max_value = GetValidIntInput("Введите верхнюю границу генерации рандомного числа: ");
	int number = generateRandomNumber(min_value, max_value);
	printInfo();
	std::print("Введите число соответствующего типа примера от 1 до 12: ");
	std::string inputLine;
	std::getline(std::cin, inputLine);
	int comand = std::stoi(inputLine);
	std::println("");

	switch (comand)
	{
	case 1:		
		std::println("Преобразуйте {0} из двоичного в десятичную", DecimalToBin(number));
		break;
	case 2:		
		std::println("Преобразуйте {0} из восьмеричного  в десятичную", DecimalToOct(number));
		break;
	case 3:		
		std::println("Преобразуйте {0} из шестнадцатеричного  в десятичную", DecimalToHex(number));
		break;
	case 4:		
		std::println("Преобразуйте {0} из десятичного в двоичную", number);
		break;
	case 5:		
		std::println("Преобразуйте {0} из десятичного в восьмеричную", number);
		break;
	case 6:		
		std::println("Преобразуйте {0} из десятичного в шестнадцатеричную", number);
		break;
	case 7:		
		std::println("Преобразуйте {0} из восьмеричного в двоичную", DecimalToOct(number));
		break;
	case 8:		
		std::println("Преобразуйте {0} из шестнадцатеричного в двоичную", DecimalToHex(number));
		break;
	case 9:		
		std::println("Преобразуйте {0} из двоичного в восьмеричную", DecimalToBin(number));
		break;
	case 10:		
		std::println("Преобразуйте {0} из двоичного в шестнадцатеричную", DecimalToBin(number));
		break;
	case 11:		
		std::println("Преобразуйте {0} из восьмеричного в шестнадцатеричную", DecimalToOct(number));
		break;
	case 12:		
		std::println("Преобразуйте {0} из шестнадцатеричного в восьмеричную", DecimalToHex(number));
		break;
	default:
		std::print("Вы ввели неправильное число типа примера, надо от 1 до 12");
		break;
	}
}


int GetValidIntInput(const std::string& prompt)
{
	while (true)
	{
		std::print("{0}", prompt);
		std::string inputLine;
		int result;
		std::getline(std::cin, inputLine);
		result = std::stoi(inputLine);
		return result;
	}
}

int generateRandomNumber(int min_value, int max_value)
{
	static std::random_device rd;
	static std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(min_value, max_value);
	return dist(gen);
}

void printInfo()
{
	std::println("\nСписок команд:\n");
	std::println("1. Двоичное в десятичное");
	std::println("2. Восьмеричное в десятичное");
	std::println("3. Шестнадцатеричное в десятичное");
	std::println("4. Десятичное в двоичное");
	std::println("5. Десятичное в восьмеричное");
	std::println("6. Десятичное в шестнадцатеричное");
	std::println("7. Восьмеричное в двоичное");
	std::println("8. Шестнадцатеричное в двоичное");
	std::println("9. Двоичное в восьмеричное");
	std::println("10. Двоичное в шестнадцатеричное");
	std::println("11. Восьмеричное в шестнадцатеричное");
	std::println("12. Шестнадцатеричное в восьмеричное\n");
}

std::string DecimalToBin(int decimalNumber)
{
	int mod;
	std::string result = "";
	while (decimalNumber > 0)
	{
		int mod = decimalNumber % 2;
		result += std::to_string(mod);
		decimalNumber /= 2;
	}
	std::reverse(result.begin(), result.end());
	return result;
}

std::string DecimalToOct(int decimalNumber)
{
	int mod;
	std::string result = "";
	while (decimalNumber > 0)
	{
		int mod = decimalNumber % 8;
		result += std::to_string(mod);
		decimalNumber /= 8;
	}
	std::reverse(result.begin(), result.end());
	return result;
}

std::string DecimalToHex(int decimalNumber)
{
	int mod;
	std::string result = "";
	while (decimalNumber > 0)
	{
		int mod = decimalNumber % 16;
		if (mod < 10)
		{
			result += std::to_string(mod);
		}
		else
		{
			switch (mod)
			{
			case 10:
				result += "A";
				break;
			case 11:
				result += "B";
				break;
			case 12:
				result += "C";
				break;
			case 13:
				result += "D";
				break;
			case 14:
				result += "E";
				break;
			case 15:
				result += "F";
				break;
			}
		}
		decimalNumber /= 16;
	}
	std::reverse(result.begin(), result.end());
	return result;
}
