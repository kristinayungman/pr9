// pr9_Child.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>

#include <conio.h>

//int count;
int main(int argc, char *argv[])
{
	HANDLE hThread;
	char c;
	hThread = (HANDLE)atoi(argv[1]);
	while (true)
	{
		std::cout << "Нажмите t чтобы завершить дочерний процесс" << std::endl;
		std::cin >> c;
		if (c == 't')
		{
			
			break;
		}
	}
	TerminateProcess(hThread, 0);
	CloseHandle(hThread);
	std::cout << "Нажмите любую клавишу" << std::endl;
	_getch();
}