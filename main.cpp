#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

//Problem 5
// bool strictEqual(const int list1[], const int list2[], int size) {
//     for (int i = 0; i < size; i++) {
//         if (list1[i] != list2[i]) {
//             return false;
//         }
//     }
//     return true;
// }
//
// int main() {
//     int size;
//     cout << "Enter the size of the lists: ";
//     cin >> size;
//
//     int list1[size], list2[size];
//
//     cout << "Enter the elements of the first list: ";
//     for (int i = 0; i < size; i++) {
//         cin >> list1[i];
//     }
//
//     cout << "Enter the elements of the second list: ";
//     for (int i = 0; i < size; i++) {
//         cin >> list2[i];
//     }
//     if (strictEqual(list1, list2, size))
//         cout << "Two lists are strictly identical." << endl;
//     else
//         cout << "Two lists are not strictly identical." << endl;
//     return 0;
// }

//Problem 6
// int main() {
//     const int SIZE = 26;
//     int freq[SIZE] = {0};
//     char ch;
//
//     cout << "Enter characters (end with '0'): ";
//
//     while (true) {
//         cin >> ch;
//         if (ch == '0')
//             break;
//         if (ch >= 'a' && ch <= 'z') {
//             freq[ch - 'a']++;
//         }
//     }
//     cout << "\nLetter frequencies:\n";
//     for (int i = 0; i < SIZE; i++) {
//         if (freq[i] > 0) {
//             cout << char('a' + i) << " : " << freq[i] << endl;
//         }
//     }
//     return 0;
// }

//Problem 7
// int main() {
//     int size;
//     cout << "Enter the number of elements: ";
//     cin >> size;
//
//     int arr[size];
//     cout << "Enter " << size << " integers: ";
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//
//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//     cout << "Sorted array: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem 8
// int main() {
//     const int ROLLS = 10000;
//     const int SIDES = 6;
//     int count[SIDES] = {0};
//
//     srand(time(0));
//
//     for (int i = 0; i < ROLLS; i++) {
//         int roll = rand() % SIDES + 1;
//         count[roll - 1]++;
//     }
//     cout << "Results after rolling the die " << ROLLS << " times:\n";
//     for (int i = 0; i < SIDES; i++) {
//         cout << "Value " << (i + 1) << ": " << count[i] << " times" << endl;
//     }
//     return 0;
// }

//Problem 9
// void reverseArray(int arr[], int start, int end) {
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;
//         end--;
//     }
// }
// int main() {
//     int size;
//     cout << "Enter the number of elements: ";
//     cin >> size;
//
//     int arr[size];
//     cout << "Enter " << size << " elements: ";
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     reverseArray(arr, 0, size - 1);
//     cout << "Reversed array: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 10
// int main() {
//     int n;
//     cout << "Enter the number of elements: ";
//     cin >> n;
//
//     int a[n];
//     cout << "Enter " << n << " positive integers: ";
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//
//     bool sorted = true;
//     for (int i = 1; i < n; i++) {
//         if (a[i] < a[i - 1]) {
//             sorted = false;
//             break;
//         }
//     }
//     if (sorted)
//         cout << "YES" << endl;
//     else
//         cout << "NO" << endl;
//
//     return 0;
// }