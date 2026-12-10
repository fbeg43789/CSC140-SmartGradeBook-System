#include <iostream>
#include <iomanip>

using namespace std;

// Function Prototypes
void getScores(double scores[], int size);
void displayScores(double scores[], int size);
double calculateAverage(double scores[], int size);
char getLetterGrade(double average);
double findHighest(double scores[], int size);
double findLowest(double scores[], int size);

int main()
{
    const int MAX_SIZE = 20;
    double scores[MAX_SIZE];
    int size;
    int choice;

    cout << "Enter number of scores (1-20): ";
    cin >> size;

    while(size < 1 || size > 20)
    {
        cout << "Invalid number. Enter again: ";
        cin >> size;
    }

    getScores(scores, size);

    do
    {
        cout << "\n******** Grade Book Menu ********\n";
        cout << "1. Display Scores\n";
        cout << "2. Calculate Average\n";
        cout << "3. Show Highest Score\n";
        cout << "4. Show Lowest Score\n";
        cout << "5. Show Letter Grade\n";
        cout << "6. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                displayScores(scores, size);
                break;

            case 2:
                cout << "\nAverage Score: "
                     << fixed << setprecision(1)
                     << calculateAverage(scores, size)
                     << endl;
                break;

            case 3:
                cout << "\nHighest Score: "
                     << findHighest(scores, size)
                     << endl;
                break;

            case 4:
                cout << "\nLowest Score: "
                     << findLowest(scores, size)
                     << endl;
                break;

            case 5:
            {
                double avg = calculateAverage(scores, size);

                cout << "\nLetter Grade: "
                     << getLetterGrade(avg)
                     << endl;
                break;
            }

            case 6:
                cout << "\nProgram Ended.\n";
                break;

            default:
                cout << "\nInvalid Option.\n";
        }

    } while(choice != 6);

    return 0;
}

// Enter Scores
void getScores(double scores[], int size)
{
    for(int i = 0; i < size; i++)
    {
        cout << "Enter score " << i + 1 << ": ";
        cin >> scores[i];

        while(scores[i] < 0 || scores[i] > 100)
        {
            cout << "Invalid score. Enter again: ";
            cin >> scores[i];
        }
    }
}

// Display Scores using Pointer
void displayScores(double scores[], int size)
{
    double *ptr = scores;

    cout << "\nStudent Scores:\n";

    for(int i = 0; i < size; i++)
    {
        cout << *(ptr + i) << endl;
    }
}

// Calculate Average
double calculateAverage(double scores[], int size)
{
    double sum = 0;

    for(int i = 0; i < size; i++)
    {
        sum += scores[i];
    }

    return sum / size;
}

// Get Letter Grade
char getLetterGrade(double average)
{
    if(average >= 90)
        return 'A';
    else if(average >= 80)
        return 'B';
    else if(average >= 70)
        return 'C';
    else if(average >= 60)
        return 'D';
    else
        return 'F';
}

// Highest Score
double findHighest(double scores[], int size)
{
    double highest = scores[0];

    for(int i = 1; i < size; i++)
    {
        if(scores[i] > highest)
        {
            highest = scores[i];
        }
    }

    return highest;
}

// Lowest Score
double findLowest(double scores[], int size)
{
    double lowest = scores[0];

    for(int i = 1; i < size; i++)
    {
        if(scores[i] < lowest)
        {
            lowest = scores[i];
        }
    }

    return lowest;
}
