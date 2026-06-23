#include<iostream>
using namespace std;

// 1. Numeric check
bool isNumeric(string s) {
    for(int i=0; i<s.length(); i++) {
        if(!isdigit(s[i]))
            return false;
    }
    return true;
}


// 2. Operator check
void checkOperator(string s) {
    for(int i=0; i<s.length(); i++) {
        if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/' || s[i]=='%' || s[i]=='=')
            cout << " Operator: " <<s[i] << " ";
            else {
                cout << "invalid Operator: " << endl;
            }
    }
    cout << endl;
}

// 3. Comment check
void checkComment(string s) {
    if(s[0]=='/' && s[1]=='/')
        cout << "Single Line Comment" << endl;
    else if(s[0]=='/' && s[1]=='*')
        cout << "Multi Line Comment" << endl;
    else
        cout << "Not Comment" << endl;
}

// 4. Identifier check
bool isIdentifier(string s) {
    if(!(isalpha(s[0]) || s[0]=='_'))
        return false;

    for(int i=1; i<s.length(); i++) {
        if(!(isalnum(s[i]) || s[i]=='_'))
            return false;
    }
    return true;
}


// 5. Average
void average() {
    int n, sum=0;
    cin >> n;
    int a[n];

    for(int i=0; i<n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    cout << "Average = " << (float)sum/n << endl;
}

// 6. Min Max
void minMax() {
    int n;
    cin >> n;
    int a[n];

    for(int i=0; i<n; i++)
        cin >> a[i];

    int mn=a[0], mx=a[0];

    for(int i=1; i<n; i++) {
        if(a[i]<mn) mn=a[i];
        if(a[i]>mx) mx=a[i];
    }

    cout << "Min = " << mn << endl;
    cout << "Max = " << mx << endl;
}

// 7. Full Name
string fullName(string first, string last) {
    return first + " " + last;
}

int main() {
    int choice;
    string s, first, last;

    cout << "Enter choice (1-7): "<< endl;
    cout << "1. Numeric check: "<< endl;
    cout << "2. Operator check "<< endl;
    cout << "3. Comment check "<< endl;
    cout << "4. Identifier check "<< endl;
    cout << "5. Average "<< endl;
    cout << "6. Min Max "<< endl;
    cout << "7. Full Name"<< endl;

    cin >> choice;
    cin.ignore();

    switch(choice) {
        case 1:
            cin >> s;
            if(isNumeric(s))
                cout << "Numeric Constant";
            else
                cout << "Not Numeric";
            break;

        case 2:
            cin >> s;
            checkOperator(s)   ;
            break;

        case 3:
            getline(cin, s);
            checkComment(s);
            break;

        case 4:
            cin >> s;
            if(isIdentifier(s))
                cout << "Valid Identifier";
            else
                cout << "Invalid Identifier";
            break;

        case 5:
            average();
            break;

        case 6:
            minMax();
            break;

        case 7:
            cin >> first >> last;
            cout << "Full Name: " << fullName(first, last);
            break;

        default:
            cout << "Invalid Choice";
    }

    return 0;
}
