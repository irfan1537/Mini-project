#include<bits/stdc++.h>
using namespace std;

class Student{
    private :
    int id;
    string name;
    string department;
    double cgpa;

    public :
    Student(int id , string name , string department , double cgpa){
        this->id = id;
        this->name = name;
        this->department = department;
        this->cgpa = cgpa;
    }

    int getID(){
        return id;
    }

    void updateCGPA(double newCGPA){
        cgpa = newCGPA;
    }

    void display(){
        cout<<"ID : "<<id<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"Department : "<<department<<endl;
        cout<<"CGPA : "<<cgpa<<endl;
        cout<<"----------------------\n";
    }
};

int main(){

    vector<Student>students;

    while(true){

        cout << "\n===== Student Management =====\n";
        cout << "1.Add Student\n";
        cout << "2.Display Students\n";
        cout << "3.Search Student\n";
        cout << "4.Update CGPA\n";
        cout << "5.Delete Student\n";
        cout << "6.Exit\n";

        int choice;
        cin>>choice;

        if(choice == 1){

            int id;
            string name , dept;
            double cgpa;

            cout<<"ID : ";
            cin>>id;

            cout<<"Name : ";
            cin>>name;

            cout<<"Department : ";
            cin>>dept;

            cout<<"CGPA : ";
            cin>>cgpa;

            students.push_back(Student(id , name , dept , cgpa));
        }

        else if(choice == 2){

            for(Student s : students){
                s.display();
            }
        }

        else if(choice == 3){

            int id;
            cout<<"Enter ID : ";
            cin>>id;

            bool found = false;

            for(Student s : students){

                if(s.getID() == id){
                    s.display();
                    found = true;
                    break;
                }
            }

            if(!found){
                cout<<"Student Not Found\n";
            }
        }

        else if(choice == 4){

            int id;
            double newCGPA;

            cout<<"Enter your ID : ";
            cin>>id;

            cout<<"New CGPA : ";
            cin>>newCGPA;

            bool found = false;

            for(Student &s : students){

                if(s.getID() == id){
                    s.updateCGPA(newCGPA);
                    found = true;
                    break;
                }
            }

            if(!found){
                cout<<"Student Not Found\n";
            }
        }

        else if(choice == 5){

            int id;
            cout<<"Enter ID : ";
            cin>>id;

            bool found = false;

            for(int i = 0 ; i < students.size() ; i++){

                if(students[i].getID() == id){

                    students.erase(students.begin() + i);
                    found = true;
                    break;
                }
            }

            if(!found){
                cout<<"Student Not Found\n";
            }
        }

        else if(choice == 6){
            break;
        }

        else{
            cout<<"Invalid Choice\n";
        }
    }

    return 0;
}