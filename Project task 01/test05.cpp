//#include <iostream>
//using namespace std;
//
//int main() {
//	int* array_pointer = nullptr;
//	int size;
//
//	cout << "Input size of array: ";
//	cin >> size;
//
//	array_pointer = new int[size];
//    
//	if (array_pointer != nullptr) {
//		for (int i = 0; i < size; i++)
//		{
//			*(array_pointer + i) = i * i;
//		}
//
//		cout << "Array:\n";
//	for (int i = 0; i < size; i++)
//	{
//		//cout.width(3);
//		cout << *(array_pointer + i)<<" ";
//	}
//
//
//	}
//
//	delete[] array_pointer;
//
//	return 0;
//}