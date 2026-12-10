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
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* middle = NULL;
        while(fast->next != NULL && fast->next->next != NULL){
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode* curr = slow -> next;
        slow->next = NULL;
        ListNode* prev = NULL;
        ListNode* fut = NULL;
        while(curr != NULL){
            fut = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = fut;
        }
        ListNode* first = head;
        ListNode* second = prev;
        while(second != NULL){
            ListNode* tmp1 = first->next;
            ListNode* tmp2 = second->next;
            first->next = second;
            second->next = tmp1;
            first = tmp1;
            second = tmp2;
        }



        
    }
};
