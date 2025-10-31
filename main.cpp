#include <iostream>
using namespace std;
//problem 1
// int main() {
//     int n; cin >> n;
//     char chars[n];
//     for (int i = 0; i < n; i++) {
//         cin >> chars[i];
//     }
//     for (int i = 0; i < n; i++) {
//         char ch = chars[i];
//         if (ch >= 'A' && ch <= 'Z') {
//             cout << "Uppercase Letter";
//         } else if (ch >= 'a' && ch <= 'z') {
//             cout << "Lowercase Letter";
//         } else if (ch >= '0' && ch <= '9') {
//             cout << "Digit";
//         } else {
//             cout << "Symbols";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// //problem 2
// int main() {
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//
//     for(int i=0;i<n-1;i++) {
//         for(int j=0;j<n-1;j++) {
//             if(arr[i]>arr[j+1]) {
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//
//     for(int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//     }
// return 0;
// }

//problem 3
// int main() {
//     int count1 = 0, count2 = 0, count3 = 0, count4 = 0, count5 = 0, count6 = 0;
//     srand(time(0));
//     for (int i = 0; i < 10000; i++) {
//         int roll = rand() % 6 + 1;
//         if (roll == 1) count1++;
//         else if (roll == 2) count2++;
//         else if (roll == 3) count3++;
//         else if (roll == 4) count4++;
//         else if (roll == 5) count5++;
//         else count6++;
//     }
//     cout << "Face 1: " << count1 << endl;
//     cout << "Face 2: " << count2 << endl;
//     cout << "Face 3: " << count3 << endl;
//     cout << "Face 4: " << count4 << endl;
//     cout << "Face 5: " << count5 << endl;
//     cout << "Face 6: " << count6 << endl;
//     return 0;
// }


// //problem 4
// void reverseArray(int arr[], int start, int end) {
//     if (start >= end) {
//         return;
//     }
//     int temp = arr[start];
//     arr[start] = arr[end];
//     arr[end] = temp;
//     reverseArray(arr, start + 1, end - 1);
// }
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     reverseArray(arr, 0, n - 1);
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }


// //problem 5
// int main() {
//     int n;
//     cin >> n;
//     int a[n];
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     bool sorted = true;
//     for (int i = 1; i < n; i++) {
//         if (a[i] < a[i - 1]) {
//             sorted = false;
//         }
//     }
//     if (sorted) cout << "YES";
//     else cout << "NO";
//     return 0;
// }
