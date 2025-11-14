#include <iostream>
using namespace std;
#include <algorithm>
//Problem 1
// int findMax(int *arr, int size) {
//     int * max = arr;
//     for (int i = 0; i < size; i++) {
//         if (*max < *(arr + i)) {
//             max = arr +i;
//         }
//     }
//     return *max;
// }
//
// int main() {
//     int heights[] = {150, 165, 172, 160, 180};
//     int max = findMax(heights, 5);
//     cout << max << endl;
// }


//Problem 2
// int main() {
//     int a, b;
//     cin >> a >> b;
//     int *ptr = &a;
//     int *ptr2 = &b;
//     cout << *ptr<< " " << *ptr2 << endl;
// }

//Problem 5
// int main() {
//     int arr[] = {55, 2, 88, 4, 111, 6, 7, 34, 15, 10};
//     int *ptr = arr;
//     for (int i = 0; i< 10; i++) {
//         cout << ptr + i << endl;
//         cout << *(ptr + i) << endl;
//     }
//     return 0;
// }


//Problem 6
// int main() {
//     int secret;
//     cin >> secret;
//     int *ptr = &secret;
//     cout << *ptr;
// }

//Problem 7
// float calculateAverage(int *arr, int size);
//
// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     cout <<calculateAverage(scores, 5);
// }
// float calculateAverage(int *arr, int size) {
//     int *n = arr;
//     float sum = 0;
//     for (int i = 0; i < size; i++) {
//         sum += *(n + i);
//     }
//     return sum / size;
// }

//Problem 8
// int main() {
//     int treasure[] = {10, 20, 30, 40, 50, 70, 33};
//     int *ptr = treasure;
//     for (int i = 1; i <= 7; i++) {
//         *ptr = *(ptr + i - 1);
//     }
//     cout << *ptr << endl;
// }

//Problem 9
// int main() {
//     int score = 75;
//     int *ptr = &score;
//     cout << *ptr << endl;
//     score += 10;
//     cout << *ptr << endl;
// }

//Problem 3
// int main() {
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//     int *max = &arr[0];
//     for(int i=0;i<n;i++) {
//         if(*max<arr[i]) {
//             *max = arr[i];
//         }
//     }
//     cout<<*max;
// }

//Problem 10
// void reverseArray(int *arr, int size) {
//     int *first = arr;
//     int *last = arr + size - 1;
//     while (first < last) {
//         int temp = *first;
//         *first = *last;
//         *last = temp;
//         first++;
//         last--;
//     }
//
// }
//
// int main() {
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//     reverseArray(arr, n);
//     for(int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//     }
// }


//Problem 11
// int main() {
//     int arr[] = {1, 61, 3, 58, 5, 6, 32, 44, 9, 10};
//     sort(arr, arr + 10);
//     int *max1 = &arr[9];
//     int *max2 = &arr[8];
//     int *max3 = &arr[7];
//     cout << *max1 << endl;
//     cout << *max2 << endl;
//     cout << *max3 << endl;
// }
