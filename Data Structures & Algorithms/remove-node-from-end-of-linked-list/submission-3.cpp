/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head);

        ListNode* slow = &dummy;
        ListNode* fast = head;
        int i = 0;
        while (i < n) {
            fast = fast->next;
            i++;
        }

        while (fast) {
            fast = fast->next;
            slow = slow->next;
        }

        if (slow == &dummy) {
            return head->next;
        }

        slow->next = slow->next->next;
        return head;
    }
};
