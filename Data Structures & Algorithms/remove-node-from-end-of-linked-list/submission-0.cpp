class Solution {
public:
    int travel(ListNode* head) {
        int length = 0;

        while (head != NULL) {
            length++;
            head = head->next;
        }

        return length;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int length = travel(head);

        if (length == n) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        int steps = length - n - 1;

        ListNode* curr = head;

     
        for (int i = 0; i < steps; i++) {
            curr = curr->next;
        }

        ListNode* nodeToDelete = curr->next;

        curr->next = nodeToDelete->next;

        delete nodeToDelete;

        return head;
    }
};