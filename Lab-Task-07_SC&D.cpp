#include <iostream>
using namespace std;

class CourseRegistration {
private:
    string studentName;
    int marks;
    string selectedCourse;

public:
    CourseRegistration(string name, int m, string course) {
        studentName = name;
        marks = m;
        selectedCourse = course;
    }
};
