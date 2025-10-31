#include <iostream>
using namespace std;

void Rand( int* arr, int &size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 101;
	}
}

void Print(int* arr, int &size)
{
	for (size_t i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
}

void AddToEnd(int** arr, int &size, int number)
{
	//int *newArr = new int[size + number];
	//for (size_t i = 0; i < size + number; i++)
	//{
	//	newArr[i] = arr[i];
	//	cout << newArr[i] << "\t\n";
	//}

	//delete[]arr;
	//int* Newarr = new int[size + number];
	//for (size_t i = 0; i < size; i++) {
	//	Newarr[i] = arr[i];
	//}
	//Newarr[size] = number;
	//delete[] arr;
	//arr = Newarr;
	int size2 = size + 1;
	int* newArr = new int[size2];
	for (int i = 0; i < size; i++) {
		newArr[i] = (*arr)[i];
	}
	newArr[size] = number;
	//for (size_t i = 0; i < number; i++)
	//{
	//	newArr[size + i] = rand() % 50;
	//}
	delete[] *arr;
	*arr = newArr;
	size++;
}

int main()
{
	int size;
	cout << "Enter size ->";
	int* arr = nullptr;
	try
	{

		cin >> size;
		if (size <= 0)
		{
			throw "Size <= 0";
		}
		arr = new int[size];
		Rand(arr, size);
		Print(arr, size);
		AddToEnd(&arr, size, 67);
		cout << endl;
		Print(arr, size);
	}
	catch (const char* str)
	{
		cout << str << endl;
	}
	delete[] arr;

	
}