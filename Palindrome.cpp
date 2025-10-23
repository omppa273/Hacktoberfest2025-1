
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) return true; // single node or empty list

        stack<int> st;
        ListNode* temp = head;

        // Step 1: Push all elements into stack
        while (temp != nullptr) {
            st.push(temp->val);
            temp = temp->next;
        }

        // Step 2: Compare again while popping from stack
        temp = head;
        while (temp != nullptr) {
            if (temp->val != st.top()) {
                return false; // mismatch found
            }
            st.pop();
            temp = temp->next;
        }

        return true; // all matched
    }
};
