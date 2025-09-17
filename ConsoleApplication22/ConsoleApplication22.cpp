//#include <iostream>
//using namespace std;
//
//int* aArray(int size) {
//    return new int[size];
//}
//void initArray(int* arr, int size) {
//    cout << "Enter " << size << " elements: ";
//    for (int i = 0; i < size; i++) {
//        cin >> arr[i];
//    }
//}
//void printArray(int* arr, int size) {
//    for (int i = 0; i < size; i++) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//}
//void deleteArray(int*& arr) {
//    delete[] arr;
//    arr = nullptr;
//}
//void pushBack(int*& arr, int& size, int value) {
//    int* newArr = new int[size + 1];
//    for (int i = 0; i < size; i++) {
//        newArr[i] = arr[i];
//    }
//    newArr[size] = value;
//    delete[] arr;
//    arr = newArr;
//    size++;
//}
//void insertAt(int*& arr, int& size, int index, int value) {
//    if (index < 0 || index > size) {
//        cout << "Invalid index!" << endl;
//        return;
//    }
//    int* newArr = new int[size + 1];
//    for (int i = 0; i < index; i++) {
//        newArr[i] = arr[i];
//    }
//    newArr[index] = value;
//    for (int i = index; i < size; i++) {
//        newArr[i + 1] = arr[i];
//    }
//    delete[] arr;
//    arr = newArr;
//    size++;
//}
//void deleteAt(int*& arr, int& size, int index) {
//    if (index < 0 || index >= size) {
//        cout << "Invalid index!" << endl;
//        return;
//    }
//    int* newArr = new int[size - 1];
//    for (int i = 0; i < index; i++) {
//        newArr[i] = arr[i];
//    }
//    for (int i = index + 1; i < size; i++) {
//        newArr[i - 1] = arr[i];
//    }
//    delete[] arr;
//    arr = newArr;
//    size--;
//}
//int main() {
//    int size;
//    cout << "Enter initial size of array: ";
//    cin >> size;
//    int* arr = aArray(size);
//    initArray(arr, size);
//    cout << "Initial array: ";
//    printArray(arr, size);
//    pushBack(arr, size, 99);
//    cout << "After pushBack(99): ";
//    printArray(arr, size);
//    insertAt(arr, size, 2, 77);
//    cout << "After insertAt(2, 77): ";
//    printArray(arr, size);
//    deleteAt(arr, size, 1);
//    cout << "After deleteAt(1): ";
//    printArray(arr, size);
//    deleteArray(arr);
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//int* createArray(int size) {
//    int* arr = new int[size];
//    cout << "Enter " << size << " elements: ";
//    for (int i = 0; i < size; i++) {
//        cin >> arr[i];
//    }
//    return arr;
//}
//void printArray(int* arr, int size) {
//    for (int i = 0; i < size; i++) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//}
//int* mergeArrays(int* arr1, int size1, int* arr2, int size2) {
//    int newSize = size1 + size2;
//    int* merged = new int[newSize];
//    for (int i = 0; i < size1; i++) {
//        merged[i] = arr1[i];
//    }
//    for (int i = 0; i < size2; i++) {
//        merged[size1 + i] = arr2[i];
//    }
//
//    return merged;
//}
//
//int main() {
//    int n1, n2;
//
//    cout << "Enter size of first array: ";
//    cin >> n1;
//    int* arr1 = createArray(n1);
//
//    cout << "Enter size of second array: ";
//    cin >> n2;
//    int* arr2 = createArray(n2);
//    int* merged = mergeArrays(arr1, n1, arr2, n2);
//
//    cout << "First array: ";
//    printArray(arr1, n1);
//
//    cout << "Second array: ";
//    printArray(arr2, n2);
//
//    cout << "Merged array: ";
//    printArray(merged, n1 + n2);
//
//    delete[] arr1;
//    delete[] arr2;
//    delete[] merged;
//
//    return 0;
//}




//#include <iostream>
//using namespace std;
//
//void splitArray(int* arr, int size,
//    int*& positives, int& posSize,
//    int*& negatives, int& negSize,
//    int*& zeros, int& zeroSize)
//{
//    posSize = negSize = zeroSize = 0;
//
//    for (int i = 0; i < size; i++) {
//        if (arr[i] > 0) posSize++;
//        else if (arr[i] < 0) negSize++;
//        else zeroSize++;
//    }
//
//    positives = new int[posSize];
//    negatives = new int[negSize];
//    zeros = new int[zeroSize];
//
//    int p = 0, n = 0, z = 0;
//    for (int i = 0; i < size; i++) {
//        if (arr[i] > 0) positives[p++] = arr[i];
//        else if (arr[i] < 0) negatives[n++] = arr[i];
//        else zeros[z++] = arr[i];
//    }
//}
//
//int main() {
//    int size;
//    cout << "Enter size of array: ";
//    cin >> size;
//
//    int* arr = new int[size];
//
//    cout << "Enter " << size << " numbers: ";
//    for (int i = 0; i < size; i++) {
//        cin >> arr[i];
//    }
//
//    int* positives, * negatives, * zeros;
//    int posSize, negSize, zeroSize;
//
//    splitArray(arr, size, positives, posSize, negatives, negSize, zeros, zeroSize);
//
//    cout << "Positives: ";
//    for (int i = 0; i < posSize; i++) cout << positives[i] << " ";
//    cout << endl;
//
//    cout << "Negatives: ";
//    for (int i = 0; i < negSize; i++) cout << negatives[i] << " ";
//    cout << endl;
//
//    cout << "Zeros: ";
//    for (int i = 0; i < zeroSize; i++) cout << zeros[i] << " ";
//    cout << endl;
//
//    delete[] arr;
//    delete[] positives;
//    delete[] negatives;
//    delete[] zeros;
//
//    return 0;
//}
