#include <iostream>
using namespace std;

int main() {
    double totalCredits = 0;
    double totalgradePoints = 0;
    cout << "CGPA Calculator \n";
    int n;
    cout << "Enter the number of subjects: " << endl;;
    cin >> n;

    for (int i = 1; i<=n; i++) {
        double credits = 0;
        double gradePoints = 0;
        cout << "Enter credit for Subject " << i << " : " << endl;
        cin >> credits;
        cout << "Enter GradePoints for Subject " << i << " : " << endl;
        cin >> gradePoints;
        totalCredits = totalCredits + credits;
        totalgradePoints = totalgradePoints + (gradePoints * credits);
        
    }
    double cGPA = totalgradePoints/totalCredits;
    cout << "Your CGPA for " << n << " subjects: " << cGPA << endl;

}