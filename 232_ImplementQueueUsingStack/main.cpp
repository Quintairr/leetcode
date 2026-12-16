#include <iostream>
#include <stack>

class MyQueue {
private:
    std::stack<int> in;
    std::stack<int> out;
public:
    MyQueue() {

    }

    void push(int x) {
        in.push(x);
    }

    int pop() {
        if (out.empty()) {
            while (!in.empty()) {
                out.push(in.top());
                in.pop();
            }
        }
        int popable = out.top();
        out.pop();
        return popable;
    }

    int peek() {
        if (out.empty()) {
            while (!in.empty()) {
                out.push(in.top());
                in.pop();
            }
        }
        return out.top();
    }

    bool empty() {
        if (in.empty() && out.empty()) {
            return true;
        }
        else {
            return false;
        }
    }
};

int main() {

}