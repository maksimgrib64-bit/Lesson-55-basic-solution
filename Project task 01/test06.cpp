#include <iostream>
using namespace std;

int main() {
	int* array_pointer = nullptr;
	int size;

	cout << "Input size of array: ";
	cin >> size;

	array_pointer = new int[size];
	int* copy = array_pointer;

	if (array_pointer != nullptr) {
		for (int i = 0; i < size; i++)
		{
			*array_pointer = i * i;
			array_pointer++;
		}

		cout << array_pointer - copy << endl;



		cout << "Array:\n";
		for (int i = 0; i < size; i++)
		{
			//cout.width(3);
			array_pointer--;
			cout << *array_pointer << " ";
		}


	}

	delete[] copy;

	return 0;
}