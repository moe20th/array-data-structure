#include <iostream>
#include <string>
#include <climits> //added this library to make a an array index empty
using namespace std;
class Array {
private:
	int size;
	int length;
	int* items;
public:
	Array(int arrSize) {
		size = arrSize;
		items = new int[arrSize];
		length = 0;
	}
	void Fill(int numOfItems) {
		if (numOfItems > size) {
			cout << "U exceed size\n";
			return;
		}
		else {
			for (int i = 0; i < numOfItems; i++) {
				cout << "Enter item no " << i << endl;
				cin >> items[i];
				length++;
			}
		}
	}
	void Display() {
		cout << "Array content: \n";
		for (int i = 0; i < length; i++) {
			cout << items[i] << "\t";
		}
		cout << endl;
	}
	int getSize() {
		return size;
	}
	int getLength() {
		return length;
	}
	int Search(int key) {
		int index = -1;
		for (int i = 0; i < length; i++) {
			if (items[i] == key){
				index = i;
				break;
		}
		}
		return index;
	}
	void Append(int newItem) {
		if (length < size) {
			cout << "Add an item: " << endl;
			items[length] = newItem;
			length++;
		}
		else {
			cout << "Array is full\n";
		}
	}
	void Insert(int index, int newItem) {
		if (index >= 0 && index < size && length + 1 != size) {
			for (int i = length; i > index; i--) {
				items[i] = items[i - 1];
			}
		}
		else {
			cout << "Invalid index\n";
		}
		items[index] = newItem;
		length++;
	}
	void Delete(int index) {
		if(index >= 0 && index < size){
		for (int i = index; i < length - 1; i++) {
			items[i] = items[i + 1];
		}
		items[length - 1] = INT_MIN; // <climits> library use
		length--;
	}
		else {
			cout << "Invalid index\n";
			return;
		}
	}
	void Enlarge(int newSize) {
		if (newSize <= size) {
			cout << "Invalid size\n";
			return;
		}
		else {
			size = newSize;
			int* old = items;
			items = new int[newSize];
			for (int i = 0; i < length; i++) {
				items[i] = old[i];
			}
			delete[]old;
		}
	}
	//Unfortunatley, not working
	/*void Merge(Array toMerge) {
		size += toMerge.getSize();
		int* old = items;
		items = new int[size];
		int i = 0;
		for (i = 0; i < length; i++) {
			items[i] = old[i];
		}
		delete[]old;
		int j = i;
		for (int i = 0; i < toMerge.getLength(); i++) {
			items[j++] = toMerge[i];
			length++;
		}
	}*/






};

int main(){
	int arrSize;
	cout << "Enter array size: ";
	cin >> arrSize;
	Array myArray(arrSize);
	int numOfItems;
	cout << "Enter num of items: ";
	cin >> numOfItems;
	myArray.Fill(numOfItems);
	//cout << "\\\\\\\n";
	//cout << "Size: " <<  myArray.getSize() << endl;
	//cout << "Length: " << myArray.getLength() << endl;
	//int key;
	//cout << "Enter num to search:";
	//cin >> key;
	//cout << "Index: " << myArray.Search(key) << endl;
	//int newItem;
	//cout << "Enter num to append: ";
	//cin >> newItem;
	//myArray.Append(newItem);
	//myArray.Display();
	//cout << "Size: " << myArray.getSize() << endl;
	//cout << "Length: " << myArray.getLength() << endl;
	//int index, insertItem;
	//cout << "Enter item to idex and item to insert: ";
	//cin >> index >> insertItem;
	//myArray.Insert(index, insertItem);
	//myArray.Display();
	//int deleteItem;
	//cout << "Enter item index to delete: ";
	//cin >> deleteItem;
	//myArray.Delete(deleteItem);
	//myArray.Display();
	int newSize;
	cout << "Enter new size of array: ";
	cin >> newSize;
	myArray.Enlarge(newSize);
	cout << "Size: " <<  myArray.getSize() << endl;
	cout << "Length: " << myArray.getLength() << endl;
	myArray.Display();

}

