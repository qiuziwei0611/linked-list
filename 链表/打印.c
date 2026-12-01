#include <stdio.h>
#include <stdlib.h>//malloc的头文件

typedef struct Linklist
{
	int data;
	struct Linklist* next;
}Link;
void PrintList(Link* head);
Link* InsertTail(Link* head, int data);
int main()
{
	Link* head = NULL;//定义头
	/*Link* n1 = (struct Linklist*)malloc(sizeof(struct Linklist));//malloc返回指针变量
	Link* n2 = (struct Linklist*)malloc(sizeof(struct Linklist));
	Link* n3 = (struct Linklist*)malloc(sizeof(struct Linklist));//结构体指针
		//链表要“想加几个节点就加几个”，必须用 malloc 动态申请
		n1->data = 66;
		n2->data = 77;
	n3->data = 88;
	n1->next = n2;
	n2->next = n3;
	n3->next = NULL;
	Link* pre = n1;
	while (pre != NULL)
	{
		printf("%d->", pre->data);
		pre = pre->next;//下一个地址赋给pre
	}
	printf("NULL");

	free(n1);//malloc用后free
	free(n2);
	free(n3);*/
	head = InsertTail(head,66);
	head = InsertTail(head,55);
	head = InsertTail(head,99);

	PrintList(head);

	return 0;

}
/*PrintList(Link* head)
把你 main 里的 while 循环搬进去。
② Link* InsertTail(Link* head, int data)//插尾法

造一个新节点（malloc）
如果链表为空（head == NULL），新节点就是头，直接 return 新节点
否则从头走到尾部（while (cur->next != NULL)），把新节点挂上去
return head
*/
void PrintList(Link* head)
{
	Link* cur = head;
	while (cur != 0)
	{
		printf("%d->", cur->data);
		cur = cur->next;
	}
	printf("NULL");
}

Link* InsertTail(Link* head, int data)//Link *,结构体指针函数
{
	Link* newlink = (Link*)malloc(sizeof(Link));
	newlink->data = data;
	newlink->next = NULL;//打印的时候停止，最后一个节点的下一个节点位置是空
	if (head == NULL)//第一次的时候用，原来是空的链表，加入了第一个链表就成头
	{
		head = newlink;
		return head;
	}
	else
	{
		Link* cur = head;
		while (cur->next != NULL)//一直走到末尾，然后把新加入的插到最后一个位置
		{
			cur = cur->next;
		}//cur现在是原链表的最后一个位置
		cur->next = newlink;
		return head;//因为要有返回值
	}
}