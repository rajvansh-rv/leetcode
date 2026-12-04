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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* first = list1;

        for (int i = 0; i < a - 1; i++) {
            first = first->next;
        }

        ListNode* second = first;

        for (int i = 0; i < b - a + 1; i++) {
            second = second->next;
        }

        ListNode* tail = list2;

        while (tail->next != NULL) {
            tail = tail->next;
        }

        first->next = list2;
        tail->next = second->next;

        return list1;
    }
};