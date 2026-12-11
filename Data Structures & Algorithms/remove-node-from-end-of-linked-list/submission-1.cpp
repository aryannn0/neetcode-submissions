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
        if(head -> next == NULL){
            return NULL;
        }
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* fut = NULL;
        while(curr!=NULL){
            fut = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = fut;
        }
        head = prev;
        if(n == 1){
            head = head-> next;
        }
        else{
            for(int i =1;i<n-1;i++){
                prev = prev -> next;
            }
            prev -> next = prev -> next -> next;
        }
        ListNode* prev1 = NULL;
        ListNode* curr1 = head;
        ListNode* fut1  = NULL;
        while(curr1 != NULL){
            fut1 = curr1 -> next;
            curr1 -> next = prev1;
            prev1 = curr1;
            curr1 = fut1;
        }
        head = prev1;
        return head;
        
    }
};
