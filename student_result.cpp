#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    vector<string> roll;
    vector<float> eng, maths, compu;
    vector<float> total, per;
    vector<string> grade, remarks;

    int count = 0;
    int choice;

    do
    {
        cout << "\n============= MENU =============" << endl;
        cout << "1. Enter Student Data" << endl;
        cout << "2. Search Result By Roll No" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                char again;

                while(true)
                {
                    string r;
                    float e, m, c;
                    float t, p;
                    string g, rem;

                    cout << "\nStudent " << count + 1 << endl;

                    cout << "Enter Roll Number: ";
                    cin >> r;

                    cout << "Enter English Marks (out of 100): ";
                    cin >> e;

                    cout << "Enter Maths Marks (out of 100): ";
                    cin >> m;

                    cout << "Enter Computer Marks (out of 100): ";
                    cin >> c;

                    if (e < 0 || e > 100 ||
                        m < 0 || m > 100 ||
                        c < 0 || c > 100)
                    {
                        cout << "\n[Error]: Invalid Marks! Enter values between 0 and 100." << endl;
                        continue;
                    }

                    t = e + m + c;
                    p = (t / 300) * 100;

                    if (p >= 80 && p <= 100)
                    {
                        g = "A1";
                        rem = "Outstanding";
                    }
                    else if (p >= 70)
                    {
                        g = "A";
                        rem = "Excellent";
                    }
                    else if (p >= 60)
                    {
                        g = "B";
                        rem = "Good";
                    }
                    else if (p >= 50)
                    {
                        g = "C";
                        rem = "Improve";
                    }
                    else
                    {
                        g = "F";
                        rem = "Unsatisfied";
                    }

                    roll.push_back(r);
                    eng.push_back(e);
                    maths.push_back(m);
                    compu.push_back(c);

                    total.push_back(t);
                    per.push_back(p);

                    grade.push_back(g);
                    remarks.push_back(rem);

                    count++;

                    cout << "\nDo you want to enter another student record? (Y/N): ";
                    cin >> again;

                    if(again == 'N' || again == 'n')
                    {
                        break;
                    }
                }

                break;
            }

            case 2:
            {
                string searchRoll;
                bool found = false;

                if(count == 0)
                {
                    cout << "\nNo student data available!" << endl;
                    break;
                }

                cout << "\nEnter Roll Number: ";
                cin >> searchRoll;

                for(int i = 0; i < count; i++)
                {
                    if(searchRoll == roll[i])
                    {
                        cout << "\n================ RESULT CARD ================" << endl;
                        cout << "Roll No             : " << roll[i] << endl;
                        cout << "---------------------------------------------" << endl;
                        cout << "English Marks       : " << eng[i] << endl;
                        cout << "Maths Marks         : " << maths[i] << endl;
                        cout << "Computer Marks      : " << compu[i] << endl;
                        cout << "---------------------------------------------" << endl;
                        cout << "Total Marks         : 300" << endl;
                        cout << "Obtained Marks      : " << total[i] << endl;
                        cout << "Percentage          : " << per[i] << "%" << endl;
                        cout << "Grade               : " << grade[i] << endl;
                        cout << "Remarks             : " << remarks[i] << endl;
                        cout << "=============================================" << endl;

                        found = true;
                        break;
                    }
                }

                if(!found)
                {
                    cout << "\nRoll Number Not Found!" << endl;
                }

                break;
            }

            case 3:
                cout << "\nThank You For Using The System!" << endl;
                break;

            default:
                cout << "\n[Invalid Choice] Please Enter 1, 2 or 3." << endl;
        }

    } while(choice != 3);

    return 0;
}