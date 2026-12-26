// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    srand(time(0));
    int preGrade = rand()%9;
    if (preGrade==0) cout << "You will get A in this 261102.";
    else if (preGrade==1) cout << "You will get B+ in this 261102.";
    else if (preGrade==2) cout << "You will get B in this 261102.";
    else if (preGrade==3) cout << "You will get C+ in this 261102.";
    else if (preGrade==4) cout << "You will get C in this 261102.";
    else if (preGrade==5) cout << "You will get D+ in this 261102.";
    else if (preGrade==6) cout << "You will get D in this 261102.";
    else if (preGrade==7) cout << "You will get F in this 261102.";
    else cout << "You will get W in this 261102.";

    return 0;

}


