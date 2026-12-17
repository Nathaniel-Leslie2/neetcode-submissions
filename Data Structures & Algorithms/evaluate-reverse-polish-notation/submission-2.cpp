class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        // Time complexity: O(n) iterate over each token element once
        // Space complexity: O(n) elements grow in size during runtime 
        //                   when inserting each element into the stack
        
        stack<int> s;

        for(int i = 0; i < tokens.size(); i++)
        {
                if (tokens[i] == "+")
                {
                    int tempTwo = s.top();
                    s.pop();

                    int tempOne = s.top();
                    s.pop();

                    s.push(tempOne + tempTwo);
                    continue;
                }
                
                if (tokens[i] == "-")
                {
                    int tempTwo = s.top();
                    s.pop();

                    int tempOne = s.top();
                    s.pop();

                    s.push(tempOne - tempTwo);
                    continue;
                }

                if (tokens[i] == "*")
                {
                    int tempTwo = s.top();
                    s.pop();

                    int tempOne = s.top();
                    s.pop();

                    s.push(tempOne * tempTwo);
                    continue;
                }

                if (tokens[i] == "/")
                {
                    int tempTwo = s.top();
                    s.pop();

                    int tempOne = s.top();
                    s.pop();

                    s.push(tempOne / tempTwo);
                    continue;
                }

                s.push(stoi(tokens[i]));
        }

        return s.top();
    }
};
