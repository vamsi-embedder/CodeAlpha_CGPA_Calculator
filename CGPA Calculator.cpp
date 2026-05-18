#include <iostream>
#include <iomanip>

using namespace std;

// Function to convert grade into grade points
float getGradePoint(string grade) {

    if (grade == "O")
        return 10.0;

    else if (grade == "A")
        return 9.0;

    else if (grade == "B")
        return 8.0;

    else if (grade == "C")
        return 7.0;

    else if (grade == "D")
        return 6.0;

    else if (grade == "E")
        return 5.0;

    else
        return 0.0;
}

int main() {

    int numCourses;

    cout << "=====================================\n";
    cout << "         CGPA CALCULATOR\n";
    cout << "=====================================\n";

    // Input number of courses
    cout << "\nEnter Number of Courses: ";
    cin >> numCourses;

    // Arrays to store details
    string courseName[50];
    string grades[50];

    int credits[50];

    float gradePoints[50];

    float totalCredits = 0;
    float totalGradePoints = 0;

    // Input course details
    for (int i = 0; i < numCourses; i++) {

        cout << "\n----------------------------------\n";

        cout << "Enter Course Name: ";
        cin >> courseName[i];

        cout << "Enter Grade (O/A/B/C/D/E/F): ";
        cin >> grades[i];

        cout << "Enter Credit Hours: ";
        cin >> credits[i];

        // Convert grade into grade point
        float gp = getGradePoint(grades[i]);

        // Calculate grade points
        gradePoints[i] = gp * credits[i];

        // Add totals
        totalCredits += credits[i];

        totalGradePoints += gradePoints[i];
    }

    // GPA Calculation
    float GPA = totalGradePoints / totalCredits;

    // For single semester project,
    // CGPA = GPA
    float CGPA = GPA;

    // Display results
    cout << "\n\n=====================================\n";
    cout << "          RESULT SUMMARY\n";
    cout << "=====================================\n";

    cout << left
         << setw(15) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credits"
         << setw(15) << "Grade Points"
         << endl;

    cout << "--------------------------------------------------\n";

    for (int i = 0; i < numCourses; i++) {

        cout << left
             << setw(15) << courseName[i]
             << setw(10) << grades[i]
             << setw(10) << credits[i]
             << setw(15) << gradePoints[i]
             << endl;
    }

    cout << "--------------------------------------------------\n";

    cout << "\nTotal Credits      : " << totalCredits;

    cout << "\nTotal Grade Points : " << totalGradePoints;

    cout << fixed << setprecision(2);

    cout << "\n\nSemester GPA       : " << GPA;

    cout << "\nOverall CGPA       : " << CGPA;

    cout << "\n\n=====================================\n";

    return 0;
}