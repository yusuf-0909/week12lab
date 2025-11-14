#include <iostream>
using namespace std;

//problem 1
// int findMax(int *arr, int size) {
//     int max = *arr;
//     for (int i = 0; i < size; i++) {
//         if (max < *arr) {
//             max = *arr;
//         }
//         arr++;
//     }
//     return max;
// }
//
// int main() {
//     int heights[] = {150, 165, 172, 160, 180};
//     cout << "Maximum height: " << findMax(heights, 5) << endl;
// }

//problem 2
// int main() {
//     int a, b;
//     cin >> a >> b;
//
//     int* ptrA = &a;
//     int* ptrB = &b;
//
//     cout << ptrA << " " << ptrB << endl;
// }

//problem 3
// int findMax(int *arr, int size) {
//     int max = arr[0];
//     for (int i = 0; i < size; i++) {
//         if (max < arr[i]) {max = arr[i];}
//     }
//     return max;
// }
//
// int main() {
//     int n;
//     cout << "Enter size of array: ";
//     cin >> n;
//     int *arr = new int[n];
//     for (int i = 0; i < n; i++) {
//         cout << "Enter element " << i + 1 << ": ";
//         cin >> arr[i];
//     }
//     cout << "Max value: " << findMax(arr, n) << endl;
// }

//problem 4
// #define val 33.3;
// #define number 50;
// int a;
// int& fun(){
//     return a;
// }
// int foo(){
//     return a;
// }
// int main() {
//     int n1=9,n2=11, *ptr_1= nullptr, *ptr_2= nullptr, k=0;
//     double t;
//     //*ptr_1=&n1;
//     ptr_1=&n2;
//     //*ptr_2 = &n2;
//     ptr_2=&n1;
//     t=val;
//     k=val;
//     //foo() = number;
//     fun() = number;
//     cout << foo() << " " << *ptr_1+1 << " " << t-1 << " " << *ptr_2-1 << endl;
// }

//problem 5
#include <ctime>

// int main() {
//     int *ptrA;
//     srand(time(NULL));
//     int arr[10];
//     for (int i = 0; i < 10; i++) {
//         arr[i] = rand() % 100;
//         ptrA = &arr[i];
//         cout << ptrA << " " << arr[i] << endl;
//     }
// }

//problem 6
// int main() {
//     int *var = new int;
//     cin >> *var;
//     int *ptr = var;
//     cout << "Address: " << ptr << endl;
//     cout << "Dereferenced: " << *ptr << endl;
// }

//problem 7
// #include <iomanip>
//
// float calculateAverage(int *arr, int size) {
//     float average = 0;
//     for (int i = 0; i < size; i++) {
//         average += *arr;
//         arr++;
//     }
//     return average / size;
// }
//
// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     cout << "Average score: " << fixed << setprecision(2) << calculateAverage(scores, 5);
// }

//problem 8
// int main() {
//     int treasures[] = {10, 20, 30, 40, 50};
//     int *ptr = treasures;
//     ptr = ptr + 4;
//     cout << *ptr << endl;
// }

//problem 9
// int main() {
//     int score = 75;
//     int* ptr = &score;
//     *ptr += 10;
//     cout << score << " " << *ptr << endl;
// }

//problem 10
#include <array>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int* ptr = arr;
    int* ptr2 = arr + 4;
    for (int i = 0; i < 5; i++) {
        if (*ptr == *ptr2) {
            break;
        }
        arr[i] = *ptr2;
        arr[5-i] = *ptr;
        ptr++;
        ptr2--;
    }
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << endl;
    }
}