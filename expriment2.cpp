#include <iostream>
using namespace std;

void token(string input)
{
    string keywords[] = {"cout"};
    string operators[] = {"+", "-", "*", "/", "%", "=", "<<", ">>"};
    char punctuations[] = {';', ',', '(', ')'};

    string temp = "";
    int i = 0;

    while (i < input.length())
    {

        if (input[i] == ' ')
        {
            if (temp != "")
            {
                cout << temp << " -> Identifier" << endl;
                temp = "";
            }
        }


        else if (input[i] == '+' || input[i] == '-' || input[i] == '*' ||
                 input[i] == '/' || input[i] == '%' || input[i] == '=')
        {
            if (temp != "")
            {
                cout << temp << " -> Identifier" << endl;
                temp = "";
            }

            cout << input[i] << " -> Operator" << endl;
        }

        // << operator check
        else if (input[i] == '<' && input[i + 1] == '<')
        {
            if (temp != "")
            {
                cout << temp << " -> Identifier" << endl;
                temp = "";
            }

            cout << "<< -> Operator" << endl;
            i++;
        }

        // punctuation check
        else if (input[i] == ';' || input[i] == ',' ||
                 input[i] == '(' || input[i] == ')')
        {
            if (temp != "")
            {
                cout << temp << " -> Identifier" << endl;
                temp = "";
            }

            cout << input[i] << " -> Punctuation" << endl;
        }


        else
        {
            temp += input[i];
        }

        i++;
    }

    if (temp != "")
    {
        cout << temp << " -> Identifier/Constant" << endl;
    }
}

int main()
{
    string input = "cout<< a+b % 60 * 2.75;";

    token(input);

    return 0;
}
