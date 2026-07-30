#include<iostream>
using namespace std;

int main(){
    int number[5]; //Array declaration.
    //Initialize an array.
    int marks[5] = {85, 90, 78, 92, 88}; // direct int.
    //Add elements to array.
    number[0] = 10;
    number[1] = 20;
    number[2] = 30;
    number[3] = 40;
    number[4] = 50;

    // Access the elements using respective indexes.
    cout << "Enter at index 2: " << number[2] << endl;
    //Access values using loop.
    cout << "All values in marks array: ";
    for(int i = 0; i < 5; i++){
        cout << marks[i] << " ";
    }
    cout << endl;
    //Print array elements.
    cout << "All values in numbers array: ";
    for (int i =0; i < 5; i++){
        cout << number[i] << " ";
    }
    cout << endl;
    //Use pointer to an array.
    int *ptr;
    ptr = marks;
    cout << "First element using pointer: " << *ptr << endl;
    cout << "Third element using  pointer: " << *(ptr +2) << endl;
    //Delete elements from array.
    int size = 5;
    int deIndex =2;
    for(int i = deIndex; i < size - 1; i++){
        number[i] = number[i + 1];
    }
    size--;
    cout << "Array after deleting index 2: ";
    for(int i = 0; i < size; i++){
        cout << number[i] << " ";
    }
    cout << endl;
    //Find min and max values in the array.
    int min = marks[0];
    int max = marks[0];
    for(int i = 1; i < 5; i++){
        if(marks[i] < min) min = marks[i];
        if(marks[i] > max) max = marks[i];
    }
    cout << "Min: " << min << ",Max: " << max << endl;
    //Copy an array.
    for(int i = 0; i < size; i++){
        arr2[i] = arr1[i];
    }
    cout << " ";
    for(int i = 0; i < size; i++) cout << arr2 [i] << " ";
    cout << endl;
    //Sort arrays.
    for(int i = 0; i < size-1; i++){
        for(int j = 0; j < size-i-1; j++){
            if(arr1[j] > arr1[j+1]){
                int temp = arr1[j];
                arr1[j] = arr1[j+1];
                arr1[j+1] = temp;
            }
        }
        }
cout << "Sorted array: ";
for(int i = 0; i < size; i++) cout << arr1[i] << " ";
cout << endl;
// Looping through arrays.
cout << "Looping with for: ";
for(int i = 0; i < size; i++) cout << arr1[i] << " ";
cout << endl;
cout << "Looping with range-based: ";
for(int x : arr1) cout << x << " ";
cout << endl;
//Check if arrays are equal.
int arr3[5] = {78, 85, 88, 90, 92};
bool equal = true;
for(int i = 0; i < size; i++){
    if(arr1[i] != arr3[i]){
        equal = false;
        break;
    }
}
if(equal) cout << "Arrays are equal" << endl;
else cout << "Arrays are NOT equal" << endl;
//Search arrays.
int key = 90;
bool found = false;
for(int i = 0; i < size; i++){
    if(arr1[i] == key){
        cout << "found " << key << "at index " << i << endl;
        found = true;
        break;
    }
}
if(!found) cout << " " << key << "not found" << endl;
//Fiil arrays.
int fillArray[5];
int fillValue = 7;
for(int i = 0; i < 5; i++){
    fillArray[i] = fillValue;
}
cout << "Filled array: ";
for(int i= 0; i < 5; i++) cout << fillArray[i] << " ";
cout << endl;
return 0;
    }