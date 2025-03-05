#include <iostream>
using namespace std;
#include <conio.h>
#include<Windows.h>

HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);

void fill_with_random_ship(char** arr, char** arr2, int size)
{

	srand(time(NULL));

	//fill player arr 
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = new char[size] {};
	}

	for (size_t i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			if (i == 0 || j == 0 || i == size - 1 || j == size - 1)
			{
				arr[i][j] = 254;
			}
			else
			{
				arr[i][j] = ' ';
			}
		}
	}

	//1 li gemi

	int len1 = 0;
	for (size_t i = 0; i < 4; i++)
	{

		while (len1 < 5)
		{

			int row = 1 + rand() % (size - 2);
			int col = 1 + rand() % (size - 2);
			if (arr[row][col] == ' ' && arr[row - 1][col] == ' ' && arr[row + 1][col] == ' ' && arr[row][col + 1] == ' ' &&
				arr[row][col - 1] == ' ' && arr[row - 1][col - 1] == ' ' && arr[row - 1][col + 1] == ' ' &&
				arr[row + 1][col - 1] == ' ' && arr[row + 1][col + 1] == ' ')
			{
				arr[row][col] = 203;
				break;
			}
			else
				continue;
			len1++;

		}
	}


	//2li gemi

	int len2 = 0;
	for (size_t i = 0; i < 3; i++)
	{
		int rand_num = 1 + rand() % 3;
		while (len2 < 4)
		{

			int row = 2 + rand() % (size - 2);
			int col = 2 + rand() % (size - 2);
			if (rand_num == 1)
			{

				if (arr[row][col] == ' ' && arr[row - 1][col] == ' ' && arr[row + 1][col] == ' ' && arr[row][col + 1] == ' ' &&
					arr[row + 1][col + 1] == ' ' && arr[row][col - 1] == ' ' && arr[row + 1][col - 1] == ' ' &&
					arr[row - 1][col - 1] == ' ' && arr[row - 1][col + 1] == ' ' && arr[row + 2][col - 1] == ' ' &&
					arr[row + 2][col + 1] == ' ')
				{
					arr[row][col] = 203;
					arr[row + 1][col] = 203;
					break;
				}
				else
					continue;
			}
			else
			{

				if (arr[row][col] == ' ' && arr[row][col + 1] == ' ' && arr[row][col + 2] == ' ' && arr[row - 1][col] == ' ' && arr[row - 1][col + 1] == ' ' &&
					arr[row + 1][col] == ' ' && arr[row + 1][col + 1] == ' ' && arr[row][col + 2] == ' ' &&
					arr[row][col - 1] == ' ' && arr[row + 1][col - 1] == ' ' && arr[row - 1][col - 1] == ' ' &&
					arr[row - 1][col + 2] == ' ' && arr[row + 1][col + 2] == ' ')
				{
					arr[row][col] = 203;
					arr[row][col + 1] = 203;
					break;
				}
				else
					continue;
			}
			len2++;
		}
	}


	//3lu gemi

	int len3 = 0;
	for (size_t i = 0; i < 2; i++)
	{
		int rand_num = 1 + rand() % 3;
		while (len3 < 3)
		{

			int row = 2 + rand() % (size - 2);
			int col = 2 + rand() % (size - 2);
			if (rand_num == 1)
			{

				if (arr[row][col] == ' ' && arr[row + 1][col] == ' ' && arr[row + 2][col] == ' ' && arr[row - 1][col] == ' ' && arr[row + 3][col] == ' ' && arr[row][col + 1] == ' ' &&
					arr[row][col - 1] == ' ' && arr[row + 1][col + 1] == ' ' && arr[row + 1][col - 1] == ' ' && arr[row + 2][col + 1] == ' ' && arr[row + 2][col - 1] == ' ' &&
					arr[row - 1][col - 1] == ' ' && arr[row - 1][col + 1] == ' ' && arr[row + 3][col - 1] == ' ' && arr[row + 3][col + 1] == ' ')
				{
					arr[row][col] = 203;
					arr[row + 1][col] = 203;
					arr[row + 2][col] = 203;
					break;
				}
				else
					continue;
			}
			else
			{

				if (arr[row][col] == ' ' && arr[row][col + 1] == ' ' && arr[row][col + 2] == ' ' && arr[row - 1][col] == ' ' &&
					arr[row - 1][col + 1] == ' ' && arr[row - 1][col + 2] == ' ' && arr[row + 1][col] == ' ' &&
					arr[row + 1][col + 1] == ' ' && arr[row + 1][col + 2] == ' ' && arr[row - 1][col - 1] == ' ' && arr[row + 1][col - 1] == ' ' &&
					arr[row - 1][col + 3] == ' ' && arr[row + 1][col + 3] == ' ' && arr[row][col + 3] == ' ' && arr[row][col - 1] == ' ')
				{
					arr[row][col] = 203;
					arr[row][col + 1] = 203;
					arr[row][col + 2] = 203;
					break;
				}
				else
					continue;
			}
			len3++;
		}
	}


	//4lu gemi
	int len4 = 0;

	for (size_t i = 0; i < 1; i++)
	{

		int rand_num = 1 + rand() % 3;
		while (len4 < 2)
		{

			int row = 2 + rand() % (size - 2);
			int col = 2 + rand() % (size - 2);
			if (rand_num == 1)
			{

				if (arr[row][col] == ' ' && arr[row + 1][col] == ' ' && arr[row + 2][col] == ' ' && arr[row - 1][col] == ' ' && arr[row + 3][col] == ' ' && arr[row][col + 1] == ' ' &&
					arr[row][col - 1] == ' ' && arr[row + 1][col + 1] == ' ' && arr[row + 1][col - 1] == ' ' && arr[row + 2][col + 1] == ' ' && arr[row + 2][col - 1] == ' ' &&
					arr[row - 1][col - 1] == ' ' && arr[row - 1][col + 1] == ' ' && arr[row + 3][col - 1] == ' ' && arr[row + 3][col + 1] == ' ' && arr[row + 4][col] == ' ' && arr[row + 4][col - 1] == ' ' && arr[row + 4][col + 1] == ' ')
				{
					arr[row][col] = 203;
					arr[row + 1][col] = 203;
					arr[row + 2][col] = 203;
					arr[row + 3][col] = 203;
					break;
				}
				else
					continue;
			}
			else
			{

				if (arr[row][col] == ' ' && arr[row][col + 1] == ' ' && arr[row][col + 2] == ' ' && arr[row - 1][col] == ' ' &&
					arr[row - 1][col + 1] == ' ' && arr[row - 1][col + 2] == ' ' && arr[row + 1][col] == ' ' &&
					arr[row + 1][col + 1] == ' ' && arr[row + 1][col + 2] == ' ' && arr[row - 1][col - 1] == ' ' && arr[row + 1][col - 1] == ' ' &&
					arr[row - 1][col + 3] == ' ' && arr[row + 1][col + 3] == ' ' && arr[row][col + 3] == ' ' && arr[row][col + 4] == ' ' && arr[row - 1][col + 4] == ' ' && arr[row + 1][col + 4] == ' ' && arr[row][col - 1] == ' ')
				{
					arr[row][col] = 203;
					arr[row][col + 1] = 203;
					arr[row][col + 2] = 203;
					arr[row][col + 3] = 203;
					break;
				}
				else
					continue;
			}
			len4++;
		}
	}

	//=========================================================================================================
	//Fill bot array
	for (size_t i = 0; i < size; i++)
	{

		arr2[i] = new char[size] {};
	}



	for (size_t i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			if (i == 0 || j == 0 || i == size - 1 || j == size - 1)
			{

				arr2[i][j] = 254;
			}
			else
			{
				arr2[i][j] = ' ';
			}
		}
	}



	//1 li gemi

	int _len1 = 0;
	for (size_t i = 0; i < 4; i++)
	{

		while (_len1 < 5)
		{

			int row = 2 + rand() % (size - 2);
			int col = 2 + rand() % (size - 2);
			if (arr2[row][col] == ' ' && arr2[row - 1][col] == ' ' && arr2[row + 1][col] == ' ' && arr2[row][col + 1] == ' ' &&
				arr2[row][col - 1] == ' ' && arr2[row - 1][col - 1] == ' ' && arr2[row - 1][col + 1] == ' ' &&
				arr2[row + 1][col - 1] == ' ' && arr2[row + 1][col + 1] == ' ')
			{
				arr2[row][col] = 203;
				break;
			}
			else
				continue;
			_len1++;

		}
	}


	//2li gemi

	int _len2 = 0;
	for (size_t i = 0; i < 3; i++)
	{
		int rand_num = 1 + rand() % 3;
		while (_len2 < 4)
		{

			int row = 2 + rand() % (size - 2);
			int col = 2 + rand() % (size - 2);
			if (rand_num == 1)
			{

				if (arr2[row][col] == ' ' && arr2[row - 1][col] == ' ' && arr2[row + 1][col] == ' ' && arr2[row][col + 1] == ' ' &&
					arr2[row + 1][col + 1] == ' ' && arr2[row][col - 1] == ' ' && arr2[row + 1][col - 1] == ' ' &&
					arr2[row - 1][col - 1] == ' ' && arr2[row - 1][col + 1] == ' ' && arr2[row + 2][col - 1] == ' ' &&
					arr2[row + 2][col + 1] == ' ')
				{
					arr2[row][col] = 203;
					arr2[row + 1][col] = 203;
					break;
				}
				else
					continue;
			}
			else
			{

				if (arr2[row][col] == ' ' && arr2[row][col + 1] == ' ' && arr2[row][col + 2] == ' ' && arr2[row - 1][col] == ' ' && arr2[row - 1][col + 1] == ' ' &&
					arr2[row + 1][col] == ' ' && arr2[row + 1][col + 1] == ' ' && arr2[row][col + 2] == ' ' &&
					arr2[row][col - 1] == ' ' && arr2[row + 1][col - 1] == ' ' && arr2[row - 1][col - 1] == ' ' &&
					arr2[row - 1][col + 2] == ' ' && arr2[row + 1][col + 2] == ' ')
				{
					arr2[row][col] = 203;
					arr2[row][col + 1] = 203;
					break;
				}
				else
					continue;
			}
			_len2++;
		}
	}


	//3lu gemi

	int _len3 = 0;
	for (size_t i = 0; i < 2; i++)
	{
		int rand_num = 1 + rand() % 3;
		while (_len3 < 3)
		{

			int row = 2 + rand() % (size - 2);
			int col = 2 + rand() % (size - 2);
			if (rand_num == 1)
			{

				if (arr2[row][col] == ' ' && arr2[row + 1][col] == ' ' && arr2[row + 2][col] == ' ' && arr2[row - 1][col] == ' ' && arr2[row + 3][col] == ' ' && arr2[row][col + 1] == ' ' &&
					arr2[row][col - 1] == ' ' && arr2[row + 1][col + 1] == ' ' && arr2[row + 1][col - 1] == ' ' && arr2[row + 2][col + 1] == ' ' && arr2[row + 2][col - 1] == ' ' &&
					arr2[row - 1][col - 1] == ' ' && arr2[row - 1][col + 1] == ' ' && arr2[row + 3][col - 1] == ' ' && arr2[row + 3][col + 1] == ' ')
				{
					arr2[row][col] = 203;
					arr2[row + 1][col] = 203;
					arr2[row + 2][col] = 203;
					break;
				}
				else
					continue;
			}
			else
			{

				if (arr2[row][col] == ' ' && arr2[row][col + 1] == ' ' && arr[row][col + 2] == ' ' && arr[row - 1][col] == ' ' &&
					arr2[row - 1][col + 1] == ' ' && arr2[row - 1][col + 2] == ' ' && arr2[row + 1][col] == ' ' &&
					arr2[row + 1][col + 1] == ' ' && arr2[row + 1][col + 2] == ' ' && arr2[row - 1][col - 1] == ' ' && arr2[row + 1][col - 1] == ' ' &&
					arr2[row - 1][col + 3] == ' ' && arr2[row + 1][col + 3] == ' ' && arr2[row][col + 3] == ' ' && arr2[row][col - 1] == ' ')
				{
					arr2[row][col] = 203;
					arr2[row][col + 1] = 203;
					arr2[row][col + 2] = 203;
					break;
				}
				else
					continue;
			}
			_len3++;
		}
	}

	//4lu gemi
	int _len4 = 0;

	for (size_t i = 0; i < 1; i++)
	{

		int rand_num = 1 + rand() % 3;
		while (_len4 < 2)
		{

			int row = 2 + rand() % (size - 2);
			int col = 2 + rand() % (size - 2);
			if (rand_num == 1)
			{

				if (arr2[row][col] == ' ' && arr2[row + 1][col] == ' ' && arr2[row + 2][col] == ' ' && arr2[row - 1][col] == ' ' && arr2[row + 3][col] == ' ' && arr2[row][col + 1] == ' ' &&
					arr2[row][col - 1] == ' ' && arr2[row + 1][col + 1] == ' ' && arr2[row + 1][col - 1] == ' ' && arr2[row + 2][col + 1] == ' ' && arr2[row + 2][col - 1] == ' ' &&
					arr2[row - 1][col - 1] == ' ' && arr2[row - 1][col + 1] == ' ' && arr2[row + 3][col - 1] == ' ' && arr2[row + 3][col + 1] == ' ' && arr2[row + 4][col] == ' ' && arr2[row + 4][col - 1] == ' ' && arr2[row + 4][col + 1] == ' ')
				{
					arr2[row][col] = 203;
					arr2[row + 1][col] = 203;
					arr2[row + 2][col] = 203;
					arr2[row + 3][col] = 203;
					break;
				}
				else
					continue;
			}
			else
			{

				if (arr2[row][col] == ' ' && arr2[row][col + 1] == ' ' && arr2[row][col + 2] == ' ' && arr2[row - 1][col] == ' ' &&
					arr2[row - 1][col + 1] == ' ' && arr2[row - 1][col + 2] == ' ' && arr2[row + 1][col] == ' ' &&
					arr2[row + 1][col + 1] == ' ' && arr2[row + 1][col + 2] == ' ' && arr2[row - 1][col - 1] == ' ' && arr2[row + 1][col - 1] == ' ' &&
					arr2[row - 1][col + 3] == ' ' && arr2[row + 1][col + 3] == ' ' && arr2[row][col + 3] == ' ' && arr2[row][col + 4] == ' ' && arr2[row - 1][col + 4] == ' ' && arr2[row + 1][col + 4] == ' ' && arr2[row][col - 1] == ' ')
				{
					arr2[row][col] = 203;
					arr2[row][col + 1] = 203;
					arr2[row][col + 2] = 203;
					arr2[row][col + 3] = 203;
					break;
				}
				else
					continue;
			}
			_len4++;
		}
	}

}

void menu_print(char** arr, int a)
{
	for (size_t i = 0; i < 4; i++)
	{
		if (i == a)
			SetConsoleTextAttribute(console, 10);
		else
			SetConsoleTextAttribute(console, 7);

		cout << "\t\t\t\t\t " << arr[i] << endl;
	}
}


char** copy_player_arr(char** arr, int size)//player_arr ancaq gemilerinin oldugu array
{
	char** newarr = new char* [size];

	for (size_t i = 0; i < size; i++)
	{

		newarr[i] = new char[size] {};
	}

	for (size_t i = 0; i < size; i++)
	{
		for (size_t j = 0; j < size; j++)
		{
			newarr[i][j] = arr[i][j];
		}
	}

	return newarr;
}




void print_arr1(char** arr, char** arr2, int size, int x, int y)
{
	char symbol = 248;

	cout << "Player Board";

	for (int i = 0; i < size; i++)
	{
		cout << "  ";
	}
	cout << "Bot Board" << endl;

	for (int i = 0; i < size; i++) {

		for (int j = 0; j < size; j++)
		{
			if (arr[i][j] == 'H')
			{
				SetConsoleTextAttribute(console, 2);
				cout << arr[i][j] << " ";
				SetConsoleTextAttribute(console, 7);
			}
			else if (arr[i][j] == 'M')
			{
				SetConsoleTextAttribute(console, 12);
				cout << arr[i][j] << " ";
				SetConsoleTextAttribute(console, 7);
			}
			else
				cout << arr[i][j] << " ";
		}
		cout << "   ";

		for (int j = 0; j < size; j++)
		{
			if (arr2[i][j] == 'H')
			{
				if (i == x && j == y)
				{
					SetConsoleTextAttribute(console, 3);
					cout << arr2[i][j] << " ";
					SetConsoleTextAttribute(console, 7);
				}
				else
				{
					SetConsoleTextAttribute(console, 2);
					cout << arr2[i][j] << " ";
					SetConsoleTextAttribute(console, 7);
				}
			}
			else if (arr2[i][j] == 'M')
			{
				if (i == x && j == y)
				{
					SetConsoleTextAttribute(console, 3);
					cout << arr2[i][j] << " ";
					SetConsoleTextAttribute(console, 7);
				}
				else
				{
					SetConsoleTextAttribute(console, 12);
					cout << arr2[i][j] << " ";
					SetConsoleTextAttribute(console, 7);
				}
			}
			else if (arr2[i][j] == 'X' && x == i && y == j)
			{
				SetConsoleTextAttribute(console, 3);
				cout << arr2[i][j] << " ";
				SetConsoleTextAttribute(console, 7);
			}
			else
				cout << arr2[i][j] << " ";
		}
		cout << endl;
	}
}


void update_arr3(char**& arr, int size, int x, int y)
{
	for (size_t i = 0; i < size; i++)
	{
		for (size_t j = 0; j < size; j++)
		{
			if (i == 0 || j == 0 || i == size - 1 || j == size - 1)
			{
				arr[i][j] = 254;
			}
			else if (i == x && j == y && arr[i][j] != 'M' && arr[i][j] != 'H' && arr[i][j] != 'X')
			{
				arr[i][j] = 248;
			}
			else
			{
				if (arr[i][j] != 'M' && arr[i][j] != 'H' && arr[i][j] != 'X')
				{
					arr[i][j] = ' ';
				}
			}
		}
	}

}





void fill_arr3(char** arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = new char[size];
		for (int j = 0; j < size; j++)
		{
			if (i == 0 || j == 0 || i == size - 1 || j == size - 1)
			{
				arr[i][j] = 254;

			}
			else
				arr[i][j] = ' ';
		}
	}
}


bool gemi_yoxla(char** arr, int x, int y)
{
	char symbol = 203;
	if (arr[x][y] == symbol)
		return true;
	else
		return false;
}

bool yer_yoxla(char** arr, int x, int y)
{
	if (arr[x][y] != 'H' && arr[x][y] != 'M' && arr[x][y] != 'X')
		return true;

	return false;
}



void delete_array(char** arr, int size) {
	for (int i = 0; i < size; i++) {
		delete[] arr[i];

	}
	delete[] arr;

}

void print_settings_menu(char** arr, int new_size)
{
	for (size_t i = 0; i < 1; i++)
	{

		cout << "\t\t\t\t\t " << arr[i] << new_size << endl;
	}
}

int main()
{
	srand(time(0));

	char** mymenu = new char* [4];

	mymenu[0] = new char[11] {"  NEW GAME"};
	mymenu[1] = new char[14] {" HOW TO PLAY"};
	mymenu[2] = new char[12] {"  SETTINGS"};
	mymenu[3] = new char[9] {"    EXIT"};

	int input;
	int a = 0, b = 0;
	int size = 15;
	int bot_score = 10;//botun gemi sayi
	int player_score = 10;//player gemi sayi
	while (true)
	{

		char** arr = new char* [size];
		char** arr2 = new char* [size];
		char** arr3 = new char* [size];

		for (size_t i = 0; i < size; i++)
		{

			arr3[i] = new char[size] {};
		}
		system("cls");
		SetConsoleTextAttribute(console, 9);

		cout << R"(                            _           _   _   _           _     _       
                           | |         | | | | | |         | |   (_)      
                           | |__   __ _| |_| |_| | ___  ___| |__  _ _ __  
                           | '_ \ / _` | __| __| |/ _ \/ __| '_ \| | '_ \ 
                           | |_) | (_| | |_| |_| |  __/\__ \ | | | | |_) |
                           |_.__/ \__,_|\__|\__|_|\___||___/_| |_|_| .__/ 
                                                                   | |    
                                                                   |_|(created by Mehdiyev Huseyn)      
																								)" << endl;

		SetConsoleTextAttribute(console, 7);

		menu_print(mymenu, a);
		input = _getch();

		if (input == 224)
		{
			input = _getch();

			if (input == 72)
			{
				if (a == 0)
				{
					a = 3;
				}
				else
				{
					a--;
				}
			}
			else if (input == 80)
			{
				if (a == 3)
				{
					a = 0;
				}
				else
				{
					a++;
				}
			}
		}
		//New game
		if (a == 0 && input == 13)
		{

			system("cls");

			SetConsoleTextAttribute(console, 9);
			cout << R"(
                  
                                                       |__
                                                       |\/
                                                       ---
                                                       / | [
                                                !      | |||
                                              _/|     _/|-++'
                                          +  +--|    |--|--|_ |-
                                       { /|__|  |/\__|  |--- |||__/
                                      +---------------___[}-_===_.'____                 /\
                                  ____`-' ||___-{]_| _[}-  |     |_[___\==--            \/   _
                   __..._____--==/___]_|__|_____________________________[___\==--____,------' .7
                  |                                                                     BB-61/
                   \_________________________________________________________________________|)";
			SetConsoleTextAttribute(console, 7);
			//Loading hissesi
			cout << "\n\n\t\t\t\t\t\tLoading......\n\n" << endl;

			char a = 177, b = 219;
			cout << "\t\t\t\t\t";
			for (size_t i = 0; i < 25; i++)
			{
				cout << a;
			}
			Sleep(100);
			cout << "\r";
			cout << "\t\t\t\t\t";
			for (size_t i = 0; i < 25; i++)
			{
				cout << b;
				Sleep(150);
			}

			fill_with_random_ship(arr, arr2, size);//player ve botun random doldurulmasi
			fill_arr3(arr3, size);//bot ucun gorunmeyen array
			char** player_arr = copy_player_arr(arr, size);


			//nisan simvolunun baslangic yeri
			int x = 1;
			int y = 1;

			while (true)
			{
				system("cls");

				print_arr1(arr, arr3, size, x, y);//player ve bot ucun bos arrayin ekrana cixarilmasi
				cout << endl;
				cout << "Remaining player ship =  " << player_score;
				for (size_t i = 0; i < size - 1; i++)
				{
					cout << " ";
				}

				cout << "Remaining bot ship =  " << bot_score << endl;
				int input = _getch();
				if (input == 224)
				{
					input = _getch();
					if (input == 72 && x > 1)
					{
						x--;
					}
					else if (input == 80 && x < size - 2)
					{
						x++;
					}
					else if (input == 75 && y > 1)
					{
						y--;
					}
					else if (input == 77 && y < size - 2)
					{
						y++;
					}
					else
					{
						system("\a");
					}
					update_arr3(arr3, size, x, y);
				}
				else if (input == 13)
				{
					if (gemi_yoxla(arr2, x, y) && yer_yoxla(arr3, x, y))
					{

						//1li
						if (arr2[x - 1][y] == ' ' && arr2[x + 1][y] == ' ' && arr2[x][y + 1] == ' ' &&
							arr2[x][y - 1] == ' ' && arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y + 1] == ' ' &&
							arr2[x + 1][y - 1] == ' ' && arr2[x + 1][y + 1] == ' ')
						{
							arr3[x][y] = 'X';
							bot_score--;
						}
						//Normal
						else
						{

							arr3[x][y] = 'H';

						}
						//2li
						//========================================================================================================
						if (arr3[x][y] == 'H' && arr3[x + 1][y] == 'H' && arr2[x - 1][y] == ' ' && arr2[x][y + 1] == ' ' && arr2[x + 2][y] == ' ' &&
							arr2[x + 1][y + 1] == ' ' && arr2[x][y - 1] == ' ' && arr2[x + 1][y - 1] == ' ' &&
							arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y + 1] == ' ' && arr2[x + 2][y - 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x + 1][y] = 'X';
							bot_score--;
						}

						else if (arr3[x][y] == 'H' && arr3[x - 1][y] == 'H' && arr2[x + 1][y] == ' ' && arr2[x][y - 1] == ' ' && arr2[x - 2][y] == ' ' &&
							arr2[x - 1][y - 1] == ' ' && arr2[x][y + 1] == ' ' && arr2[x - 1][y + 1] == ' ' &&
							arr2[x + 1][y + 1] == ' ' && arr2[x + 1][y - 1] == ' ' && arr2[x - 2][y + 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x - 1][y] = 'X';
							bot_score--;
						}

						else if (arr3[x][y] == 'H' && arr3[x][y + 1] == 'H' && arr2[x][y + 2] == ' ' && arr2[x - 1][y] == ' ' && arr2[x - 1][y + 1] == ' ' &&
							arr2[x + 1][y] == ' ' && arr2[x + 1][y + 1] == ' ' && arr2[x][y + 2] == ' ' &&
							arr2[x][y - 1] == ' ' && arr2[x + 1][y - 1] == ' ' && arr2[x - 1][y - 1] == ' ' &&
							arr2[x - 1][y + 2] == ' ' && arr2[x + 1][y + 2] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x][y + 1] = 'X';
							bot_score--;
						}

						else if (arr3[x][y] == 'H' && arr3[x][y - 1] == 'H' && arr2[x][y - 2] == ' ' && arr2[x + 1][y] == ' ' && arr2[x + 1][y - 1] == ' ' &&
							arr2[x - 1][y] == ' ' && arr2[x - 1][y - 1] == ' ' && arr2[x][y - 2] == ' ' &&
							arr2[x][y + 1] == ' ' && arr2[x - 1][y + 1] == ' ' && arr2[x + 1][y + 1] == ' ' &&
							arr2[x + 1][y - 2] == ' ' && arr2[x - 1][y - 2] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x][y - 1] = 'X';
							bot_score--;
						}
						//=================================================================================================================================

						//3lu
						else if (arr3[x][y] == 'H' && arr3[x + 1][y] == 'H' && arr3[x + 2][y] == 'H' && arr2[x - 1][y] == ' ' && arr2[x + 3][y] == ' ' && arr2[x][y + 1] == ' ' &&
							arr2[x][y - 1] == ' ' && arr2[x + 1][y + 1] == ' ' && arr2[x + 1][y - 1] == ' ' && arr2[x + 2][y + 1] == ' ' && arr2[x + 2][y - 1] == ' ' &&
							arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y + 1] == ' ' && arr2[x + 3][y - 1] == ' ' && arr2[x + 3][y + 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x + 1][y] = 'X';
							arr3[x + 2][y] = 'X';
							bot_score--;
						}

						else if (arr3[x][y] == 'H' && arr3[x - 1][y] == 'H' && arr3[x - 2][y] == 'H' && arr2[x + 1][y] == ' ' && arr2[x - 3][y] == ' ' && arr2[x][y - 1] == ' ' &&
							arr2[x][y + 1] == ' ' && arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y + 1] == ' ' && arr2[x - 2][y - 1] == ' ' && arr2[x - 2][y + 1] == ' ' &&
							arr2[x + 1][y + 1] == ' ' && arr2[x + 1][y - 1] == ' ' && arr2[x - 3][y + 1] == ' ' && arr2[x - 3][y - 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x - 1][y] = 'X';
							arr3[x - 2][y] = 'X';
							bot_score--;
						}

						else if (arr3[x][y] == 'H' && arr3[x][y + 1] == 'H' && arr3[x][y + 2] == 'H' && arr2[x - 1][y] == ' ' &&
							arr2[x - 1][y + 1] == ' ' && arr2[x - 1][y + 2] == ' ' && arr2[x + 1][y] == ' ' &&
							arr2[x + 1][y + 1] == ' ' && arr2[x + 1][y + 2] == ' ' && arr2[x - 1][y - 1] == ' ' && arr2[x + 1][y - 1] == ' ' &&
							arr2[x - 1][y + 3] == ' ' && arr2[x + 1][y + 3] == ' ' && arr2[x][y + 3] == ' ' && arr2[x][y - 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x][y + 1] = 'X';
							arr3[x][y + 2] = 'X';
							bot_score--;
						}
						else if (arr3[x][y] == 'H' && arr3[x][y - 1] == 'H' && arr3[x][y - 2] == 'H' && arr2[x + 1][y] == ' ' &&
							arr2[x + 1][y - 1] == ' ' && arr2[x + 1][y - 2] == ' ' && arr2[x - 1][y] == ' ' &&
							arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y - 2] == ' ' && arr2[x + 1][y + 1] == ' ' && arr2[x - 1][y + 1] == ' ' &&
							arr2[x + 1][y - 3] == ' ' && arr2[x - 1][y - 3] == ' ' && arr2[x][y - 3] == ' ' && arr2[x][y + 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x][y - 1] = 'X';
							arr3[x][y - 2] = 'X';
							bot_score--;
						}
						//4lu
						//=========================================================================================================================

						else if (arr3[x][y] == 'H' && arr3[x + 1][y] == 'H' && arr3[x + 2][y] == 'H' && arr3[x + 3][y] == 'H' && arr3[x - 1][y] == ' ' && arr2[x][y + 1] == ' ' &&
							arr2[x][y - 1] == ' ' && arr2[x + 1][y + 1] == ' ' && arr2[x + 1][y - 1] == ' ' && arr2[x + 2][y + 1] == ' ' && arr2[x + 2][y - 1] == ' ' &&
							arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y + 1] == ' ' && arr2[x + 3][y - 1] == ' ' && arr2[x + 3][y + 1] == ' ' && arr2[x + 4][y] == ' ' && arr2[x + 4][y - 1] == ' ' && arr2[x + 4][y + 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x + 1][y] = 'X';
							arr3[x + 2][y] = 'X';
							arr3[x + 3][y] = 'X';
							bot_score--;
						}
						else if (arr3[x][y] == 'H' && arr3[x - 1][y] == 'H' && arr3[x - 2][y] == 'H' && arr3[x - 3][y] == 'H' && arr3[x + 1][y] == ' ' && arr2[x][y - 1] == ' ' &&
							arr2[x][y + 1] == ' ' && arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y + 1] == ' ' && arr2[x - 2][y - 1] == ' ' && arr2[x - 2][y + 1] == ' ' &&
							arr2[x + 1][y + 1] == ' ' && arr2[x + 1][y - 1] == ' ' && arr2[x - 3][y + 1] == ' ' && arr2[x - 3][y - 1] == ' ' && arr2[x - 4][y] == ' ' && arr2[x - 4][y + 1] == ' ' && arr2[x - 4][y - 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x - 1][y] = 'X';
							arr3[x - 2][y] = 'X';
							arr3[x - 3][y] = 'X';
							bot_score--;
						}

						else if (arr3[x][y] == 'H' && arr3[x][y + 1] == 'H' && arr3[x][y + 2] == 'H' && arr2[x - 1][y] == ' ' &&
							arr2[x - 1][y + 1] == ' ' && arr2[x - 1][y + 2] == ' ' && arr2[x + 1][y] == ' ' &&
							arr2[x + 1][y + 1] == ' ' && arr2[x + 1][y + 2] == ' ' && arr2[x - 1][y - 1] == ' ' && arr2[x + 1][y - 1] == ' ' &&
							arr2[x - 1][y + 3] == ' ' && arr2[x + 1][y + 3] == ' ' && arr3[x][y + 3] == 'H' && arr2[x][y + 4] == ' ' && arr2[x - 1][y + 4] == ' ' && arr2[x + 1][y + 4] && arr2[x][y - 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x][y + 1] = 'X';
							arr3[x][y + 2] = 'X';
							arr3[x][y + 3] = 'X';
							bot_score--;
						}

						else if (arr3[x][y] == 'H' && arr3[x][y - 1] == 'H' && arr3[x][y - 2] == 'H' && arr2[x + 1][y] == ' ' &&
							arr2[x + 1][y - 1] == ' ' && arr2[x + 1][y - 2] == ' ' && arr2[x - 1][y] == ' ' &&
							arr2[x - 1][y - 1] == ' ' && arr2[x - 1][y - 2] == ' ' && arr2[x + 1][y + 1] == ' ' && arr2[x - 1][y + 1] == ' ' &&
							arr2[x + 1][y - 3] == ' ' && arr2[x - 1][y - 3] == ' ' && arr3[x][y - 3] == 'H' && arr2[x][y - 4] == ' ' && arr2[x + 1][y - 4] == ' ' && arr2[x - 1][y - 4] && arr2[x][y + 1] == ' ')
						{
							arr3[x][y] = 'X';
							arr3[x][y - 1] = 'X';
							arr3[x][y - 2] = 'X';
							arr3[x][y - 3] = 'X';
							bot_score--;
						}
					}
					else if (!(gemi_yoxla(arr2, x, y)) && yer_yoxla(arr3, x, y))
					{
						arr3[x][y] = 'M';
					}
					else
					{
						system("\a");
						continue;
					}
					//botun random vurmasi ucun
					int _x, _y;
					while (true)
					{
						_x = 1 + rand() % (size - 3);
						_y = 1 + rand() % (size - 3);
						if (yer_yoxla(arr, _x, _y))
							break;
					}
					if (gemi_yoxla(arr, _x, _y))
					{

						// 1li
						if (player_arr[_x - 1][_y] == ' ' && player_arr[_x + 1][_y] == ' ' && player_arr[_x][_y + 1] == ' ' &&
							player_arr[_x][_y - 1] == ' ' && player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' &&
							player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x + 1][_y + 1] == ' ')
						{
							arr[_x][_y] = 'X';
							player_score--;

						}
						//Normal
						else
							arr[_x][_y] = 'H';


						// 2li
						//========================================================================================================
						if (arr[_x][_y] == 'H' && arr[_x + 1][_y] == 'H' && player_arr[_x - 1][_y] == ' ' && player_arr[_x][_y + 1] == ' ' && player_arr[_x + 2][_y] == ' ' &&
							player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x][_y - 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' &&
							player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x + 2][_y - 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x + 1][_y] = 'X';
							player_score--;

						}

						else if (arr[_x][_y] == 'H' && arr[_x - 1][_y] == 'H' && player_arr[_x + 1][_y] == ' ' && player_arr[_x][_y - 1] == ' ' && player_arr[_x - 2][_y] == ' ' &&
							player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x][_y + 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' &&
							player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x - 2][_y + 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x - 1][_y] = 'X';
							player_score--;

						}

						else if (arr[_x][_y] == 'H' && arr[_x][_y + 1] == 'H' && player_arr[_x][_y + 2] == ' ' && player_arr[_x - 1][_y] == ' ' && player_arr[_x - 1][_y + 1] == ' ' &&
							player_arr[_x + 1][_y] == ' ' && player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x][_y + 2] == ' ' &&
							player_arr[_x][_y - 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x - 1][_y - 1] == ' ' &&
							player_arr[_x - 1][_y + 2] == ' ' && player_arr[_x + 1][_y + 2] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x][_y + 1] = 'X';
							player_score--;
						}

						else if (arr[_x][_y] == 'H' && arr[_x][_y - 1] == 'H' && player_arr[_x][_y - 2] == ' ' && player_arr[_x + 1][_y] == ' ' && player_arr[_x + 1][_y - 1] == ' ' &&
							player_arr[_x - 1][_y] == ' ' && player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x][_y - 2] == ' ' &&
							player_arr[_x][_y + 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x + 1][_y + 1] == ' ' &&
							player_arr[_x + 1][_y - 2] == ' ' && player_arr[_x - 1][_y - 2] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x][_y - 1] = 'X';
							player_score--;
						}


						//3lu
						else if (arr[_x][_y] == 'H' && arr[_x + 1][_y] == 'H' && arr[_x + 2][_y] == 'H' && player_arr[_x - 1][_y] == ' ' && player_arr[_x + 3][_y] == ' ' && player_arr[_x][_y + 1] == ' ' &&
							player_arr[_x][_y - 1] == ' ' && player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x + 2][_y + 1] == ' ' && player_arr[_x + 2][_y - 1] == ' ' &&
							player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x + 3][_y - 1] == ' ' && player_arr[_x + 3][_y + 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x + 1][_y] = 'X';
							arr[_x + 2][_y] = 'X';
							player_score--;
						}

						else if (arr[_x][_y] == 'H' && arr[_x - 1][_y] == 'H' && arr[_x - 2][_y] == 'H' && player_arr[_x + 1][_y] == ' ' && player_arr[_x - 3][_y] == ' ' && player_arr[_x][_y - 1] == ' ' &&
							player_arr[_x][_y + 1] == ' ' && player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x - 2][_y - 1] == ' ' && player_arr[_x - 2][_y + 1] == ' ' &&
							player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x - 3][_y + 1] == ' ' && player_arr[_x - 3][_y - 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x - 1][_y] = 'X';
							arr[_x - 2][_y] = 'X';
							player_score--;
						}

						else if (arr[_x][_y] == 'H' && arr[_x][_y + 1] == 'H' && arr[_x][_y + 2] == 'H' && player_arr[_x - 1][_y] == ' ' &&
							player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x - 1][_y + 2] == ' ' && player_arr[_x + 1][_y] == ' ' &&
							player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x + 1][_y + 2] == ' ' && player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x + 1][_y - 1] == ' '
							&& player_arr[_x - 1][_y + 3] == ' ' && player_arr[_x + 1][_y + 3] == ' ' && player_arr[_x][_y + 3] == ' ' && player_arr[_x][_y - 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x][_y + 1] = 'X';
							arr[_x][_y + 2] = 'X';
							player_score--;
						}

						else if (arr[_x][_y] == 'H' && arr[_x][_y - 1] == 'H' && arr[_x][_y - 2] == 'H' && player_arr[_x + 1][_y] == ' ' &&
							player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x + 1][_y - 2] == ' ' && player_arr[_x - 1][_y] == ' ' &&
							player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y - 2] == ' ' && player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' &&
							player_arr[_x + 1][_y - 3] == ' ' && player_arr[_x - 1][_y - 3] == ' ' && player_arr[_x][_y - 3] == ' ' && player_arr[_x][_y + 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x][_y - 1] = 'X';
							arr[_x][_y - 2] = 'X';
							player_score--;
						}


						//4lu
						//=========================================================================================================================
						else if (arr[_x][_y] == 'H' && arr[_x + 1][_y] == 'H' && arr[_x + 2][_y] == 'H' && arr[_x + 3][_y] == 'H' && player_arr[_x - 1][_y] == ' ' && player_arr[_x][_y + 1] == ' ' &&
							player_arr[_x][_y - 1] == ' ' && player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x + 2][_y + 1] == ' ' && player_arr[_x + 2][_y - 1] == ' ' &&
							player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x + 3][_y - 1] == ' ' && player_arr[_x + 3][_y + 1] == ' ' && player_arr[_x + 4][_y] == ' ' && player_arr[_x + 4][_y - 1] == ' ' && player_arr[_x + 4][_y + 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x + 1][_y] = 'X';
							arr[_x + 2][_y] = 'X';
							arr[_x + 3][_y] = 'X';
							player_score--;
						}

						else if (arr[_x][_y] == 'H' && arr[_x - 1][_y] == 'H' && arr[_x - 2][_y] == 'H' && arr[_x - 3][_y] == 'H' && player_arr[_x + 1][_y] == ' ' && player_arr[_x][_y - 1] == ' ' &&
							player_arr[_x][_y + 1] == ' ' && player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x - 2][_y - 1] == ' ' && player_arr[_x - 2][_y + 1] == ' ' &&
							player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x - 3][_y + 1] == ' ' && player_arr[_x - 3][_y - 1] == ' ' && player_arr[_x - 4][_y] == ' ' && player_arr[_x - 4][_y + 1] == ' ' && player_arr[_x - 4][_y - 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x - 1][_y] = 'X';
							arr[_x - 2][_y] = 'X';
							arr[_x - 3][_y] = 'X';
							player_score--;
						}

						else if (arr[_x][_y] == 'H' && arr[_x][_y + 1] == 'H' && arr[_x][_y + 2] == 'H' && arr[_x][_y + 3] == 'H' && player_arr[_x - 1][_y] == ' ' &&
							player_arr[_x - 1][_y + 1] == ' ' && player_arr[_x - 1][_y + 2] == ' ' && player_arr[_x + 1][_y] == ' ' && player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x + 1][_y + 2] == ' ' && player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x + 1][_y - 1] == ' ' &&
							player_arr[_x - 1][_y + 3] == ' ' && player_arr[_x + 1][_y + 3] == ' ' && player_arr[_x][_y + 4] == ' ' && player_arr[_x - 1][_y + 4] == ' ' && player_arr[_x + 1][_y + 4] && player_arr[_x][_y - 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x][_y + 1] = 'X';
							arr[_x][_y + 2] = 'X';
							arr[_x][_y + 3] = 'X';
							player_score--;
						}

						else if (arr[_x][_y] == 'H' && arr[_x][_y - 1] == 'H' && arr[_x][_y - 2] == 'H' && arr[_x][_y - 3] == 'H' && player_arr[_x + 1][_y] == ' ' &&
							player_arr[_x + 1][_y - 1] == ' ' && player_arr[_x + 1][_y - 2] == ' ' && player_arr[_x - 1][_y] == ' ' &&
							player_arr[_x - 1][_y - 1] == ' ' && player_arr[_x - 1][_y - 2] == ' ' && player_arr[_x + 1][_y + 1] == ' ' && player_arr[_x - 1][_y + 1] == ' ' &&
							player_arr[_x + 1][_y - 3] == ' ' && player_arr[_x - 1][_y - 3] == ' ' && player_arr[_x][_y - 4] == ' ' && player_arr[_x + 1][_y - 4] == ' ' && player_arr[_x - 1][_y - 4] == ' ' && player_arr[_x][_y + 1] == ' ')
						{
							arr[_x][_y] = 'X';
							arr[_x][_y - 1] = 'X';
							arr[_x][_y - 2] = 'X';
							arr[_x][_y - 3] = 'X';
							player_score--;
						}
					}
					else if (!(gemi_yoxla(arr, _x, _y)))
					{
						arr[_x][_y] = 'M';

					}

				}
				if (player_score == 0 || bot_score == 0)
				{
					system("cls");

					print_arr1(arr, arr3, size, x, y);
					cout << endl;
					cout << "Remaining player ship =  " << player_score;
					for (size_t i = 0; i < size - 1; i++)
					{
						cout << " ";
					}

					cout << "Remaining bot ship =  " << bot_score << endl;
					if (player_score == 0)
					{

						cout << endl;
						cout << R"(Bot Win)" << endl;
						cout << endl;
						SetConsoleTextAttribute(console, 12);
						cout << "Press [b] to go main menu" << endl;
						SetConsoleTextAttribute(console, 7);
						input = _getch();
						while (input != 98)
						{
							input = _getch();
							SetConsoleTextAttribute(console, 12);
							cout << "Press [b] to go main menu" << endl;
							SetConsoleTextAttribute(console, 7);
							if (input != 98)
							{
								system("\a");
							}
						}
					}
					else if (bot_score == 0)
					{
						cout << endl << endl;
						SetConsoleTextAttribute(console, 2);
						cout << "Player Win" << endl;
						SetConsoleTextAttribute(console, 7);
						cout << endl;
						SetConsoleTextAttribute(console, 12);
						cout << "Press [b] to go main menu" << endl;
						SetConsoleTextAttribute(console, 7);
						input = _getch();
						while (input != 98)
						{
							input = _getch();
							SetConsoleTextAttribute(console, 12);
							cout << "Press [b] to go main menu" << endl;
							SetConsoleTextAttribute(console, 7);
							if (input != 98)
							{
								system("\a");
							}
						}
					}
					if (input == 98)
					{
						player_score = 10;
						bot_score = 10;
						delete_array(arr, size);
						delete_array(arr2, size);
						delete_array(arr3, size);
						break;
					}
				}
			}
		}
		//How to play
		else if (a == 1 && input == 13)
		{
			system("cls");
			FILE* f;
			fopen_s(&f, "How_to_play.txt", "r");

			if (f != nullptr)
			{

				char symbol = getc(f);
				while (symbol != EOF)
				{
					cout << symbol;
					symbol = getc(f);
				}
				fclose(f);
			}
			cout << endl;
			SetConsoleTextAttribute(console, 12);
			cout << "Press [b] to go main menu" << endl;
			SetConsoleTextAttribute(console, 7);
			input = _getch();
			while (input != 98)
			{
				input = _getch();
				SetConsoleTextAttribute(console, 12);
				cout << "Press [b] to go main menu" << endl;
				SetConsoleTextAttribute(console, 7);
				if (input != 98)
				{
					system("\a");
				}
			}

		}
		//Settings
		else if (a == 2 && input == 13)
		{
			int size_setting_arr = 1;
			char** settings_menu = new char* [size_setting_arr];
			settings_menu[0] = new char[41] {"Size of boards(Finally click [enter])-->"};
			int new_size = 15;
			while (true)
			{
				system("cls");

				print_settings_menu(settings_menu, new_size);
				cout << endl;
				SetConsoleTextAttribute(console, 12);
				cout << "Press [b] to go main menu" << endl;
				SetConsoleTextAttribute(console, 7);

				int input = _getch();
				if (input == 224)
				{
					input = _getch();
					if (input == 72 && new_size < 35)
					{
						new_size += 1;
					}
					else if (input == 80 && new_size > 15)
					{
						new_size -= 1;
					}
					else
						system("\a");

					print_settings_menu(settings_menu, new_size);
				}
				else if (input == 13)
				{
					size = new_size;
				}
				if (input == 98)
				{
					delete_array(settings_menu, size_setting_arr);
					break;
				}
			}

		}
		//Exit
		else if (a == 3 && input == 13)
		{

			break;
		}
	}

}





