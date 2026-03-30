/* 1. Створити масив з 10 цілих чисел, заповнити його з клавіатури, вивести  всі елементи масиву та знайти суму всіх елементів.*/

#include <iostream>
using namespace std;

int main()
{
    const int COLLS = 10;
    int array[COLLS];
    int sum = 0;
    for (int i = 0; i < COLLS; i++) {
		cout << "Enter the element of the array: ";
        cin >> array[i];
        sum += array[i];
    }
    cout << "The elements of the array are: ";
    for (int j = 0; j < COLLS; j++) {
        cout << array[j] << "\t";
	}
	cout << "\nThe sum of the elements of the array is: " << sum;
}
/*2. Дано масив з 15 цілих чисел, знайти мінімальний і максимальний 
елементи масиву та визначити їхні індекси.*/

#include <iostream>
#include <ctime>
using namespace std;


int main()
{
    srand(time(NULL));
    const int COLLS = 15;
    int min = 9999999999, max = 0;
  int maxIndex = 0, minIndex = 0;
    int array[COLLS];
    for (int i = 0; i < COLLS; i++) {
        array[i] = rand() % 100;
    
        if (array[i] < min){
            min = array[i];
      minIndex = i;
        }
        if (array[i] > max){
            max = array[i];
      maxIndex = i;
    }  
        cout << array[i] << "\t";
  }

    cout << "\nThe minimum element of the array is: " << min;
  cout << "\nThe index of the minimum element of the array is: " << minIndex;
    cout << "\nThe maximum element of the array is: " << max;
    cout << "\nThe index of the maximum element of the array is: " << maxIndex;
}

/*6. Створити двовимірний масив розміром 3 на 3, заповнити його з 
клавіатури та вивести у вигляді матриці.*/
#include <iostream>
using namespace std;


int main()
{
  int const ROWS = 3, COLLS = 3;
  int array[ROWS][COLLS];
  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLLS; j++) {
      cout << "Enter array[" << i << "][" << j << "]: ";
      cin >> array[i][j];
    }
  }
  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLLS; j++) {
      cout << array[i][j] << "\t";
    }
    cout << endl;
  }
}
/*7. Дано двовимірний масив розміром 4 на 4, знайти суму елементів 
кожного рядка та вивести ці суми*/
#include <iostream>
#include <ctime>
using namespace std;

int main()
{
  srand(time(NULL));
  int const ROWS = 5, COLLS = 5;
  int array[ROWS][COLLS];

  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLLS; j++) {
      array[i][j] = rand() % 100;
    }
  }

  int max = array[0][0];
  int maxRow = 0, maxCol = 0;

  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLLS; j++) {
      cout << array[i][j] << "\t";

      if (array[i][j] > max) {
        max = array[i][j];
        maxRow = i;
        maxCol = j;
      }
    }
    cout << endl;
  }

  cout << "\nThe maximum element of the array is: " << max;
  cout << "\nRow index: " << maxRow << ", Column index: " << maxCol << endl;
}
/*8. Дано двовимірний масив розміром 5 на 5, знайти найбільший елемент 
та визначити його координати (номер рядка і стовпця).*/
#include <iostream>
#include <ctime>
using namespace std;

int main()
{
  srand(time(NULL));
  int const ROWS = 5, COLLS = 5;
  int array[ROWS][COLLS];

  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLLS; j++) {
      array[i][j] = rand() % 100;
    }
  }

  int max = array[0][0];
  int maxRow = 0, maxCol = 0;

  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLLS; j++) {
      cout << array[i][j] << "\t";

      if (array[i][j] > max) {
        max = array[i][j];
        maxRow = i;
        maxCol = j;
      }
    }
    cout << endl;
  }

  cout << "\nThe maximum element of the array is: " << max;
  cout << "\nRow index: " << maxRow << ", Column index: " << maxCol << endl;
}
/*11. Описати структуру Student, яка містить ім’я, вік та середній бал, 
створити масив з 5 студентів, заповнити його та вивести всі дані.*/
#include <iostream>
#include <string>

using namespace std;

struct Student{
    string Name;
    int Age;
    double AverageGrade;
};

int main()
{
    const int STUDENT_COUNT = 5;

    Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++){
        cout << "Please enter student Name: ";
        cin >> students[i].Name;

        cout << "Please enter student Age: ";
        cin >> students[i].Age;

        cout << "Please enter student Average Grade: ";
        cin >> students[i].AverageGrade;
    }

    cout << "\nStudents list:\n";

  for (int i = 0; i < STUDENT_COUNT; i++){
    cout << "Name: " << students[i].Name << "\t";
    cout << "Age: " << students[i].Age << "\t";
    cout << "Average Grade: " << students[i].AverageGrade << endl;
}
}

