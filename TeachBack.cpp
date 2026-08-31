#include <iostream>
using namespace std;

// Function prototypes
double calculateAverage(double grades[], int size);
char calculateLetterGrade(double average);
void displayResults(double average, char letterGrade);

int main()
{
    const int NUM_GRADES = 4;
    double grades[NUM_GRADES];

    cout << "===== Student Grade Calculator =====" << endl;

    // Get grades from the user
    for (int i = 0; i < NUM_GRADES; i++)
    {
        cout << "Enter grade " << i + 1 << ": ";
        cin >> grades[i];
    }

    // Call the functions
    double average = calculateAverage(grades, NUM_GRADES);
    char letterGrade = calculateLetterGrade(average);

    // Display the results
    displayResults(average, letterGrade);

    return 0;
}

// Calculates and returns the average
double calculateAverage(double grades[], int size)
{
    double total = 0;

    for (int i = 0; i < size; i++)
    {
        total += grades[i];
    }

    return total / size;
}

// Determines the letter grade
char calculateLetterGrade(double average)
{
    if (average >= 90)
    {
        return 'A';
    }
    else if (average >= 80)
    {
        return 'B';
    }
    else if (average >= 70)
    {
        return 'C';
    }
    else if (average >= 60)
    {
        return 'D';
    }
    else
    {
        return 'F';
    }
}

// Displays the final results
void displayResults(double average, char letterGrade)
{
    cout << endl;
    cout << "===== Results =====" << endl;
    cout << "Average: " << average << endl;
    cout << "Letter Grade: " << letterGrade << endl;
}
