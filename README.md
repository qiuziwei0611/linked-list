# 单链表练习（C 语言）

大一自学数据结构，用 C 语言手写单链表。

## 已实现

| 函数 | 作用 |
|---|---|
| `InsertTail(Link* head, int data)` | 尾插：在链表末尾添加节点 |
| `PrintList(Link* head)` | 遍历：从头打印到尾 |

## 运行效果

```
66->55->99->NULL
```

## 核心理解

链表是一串「互相牵着手的房子」：

- 每个节点是 `malloc` 出来的一块内存，函数结束也不会消失
- `next` 存的是**下一个节点的地址**，`NULL` 表示到头了
- `head` 永远指向第一个节点，后面的靠 `next` 一路串下去

**三个关键点：**

1. **`head` 是队首，不是队尾**——找队尾要靠 `while (cur->next != NULL)` 走过去
2. **新节点的 `next` 必须置 `NULL`**——它是「到此为止」的标记，不置 NULL 遍历会走到野地址
3. **函数改不了外面的 `head`**——传参是给复印件，只能 `return` 交回去让外面接住

## 编译运行

需要 Visual Studio（C++ 桌面开发工作负载）。

1. 打开 `链表.slnx`
2. 按 `Ctrl + F5`

> 项目已配置 `/source-charset:utf-8`，源文件可以直接存 UTF-8，不用另存 GB2312。

## 代码结构

```c
Link* InsertTail(Link* head, int data)
{
    Link* newlink = (Link*)malloc(sizeof(Link));
    newlink->data = data;
    newlink->next = NULL;

    if (head == NULL)          /* 空链表：新节点就是头 */
    {
        head = newlink;
        return head;
    }
    else
    {
        Link* cur = head;
        while (cur->next != NULL)   /* 走到最后一个节点 */
            cur = cur->next;

        cur->next = newlink;        /* 挂上去 */
        return head;
    }
}
```

## 待补充

- 按值删除（需要记录前驱节点）
- 释放整条链表（`FreeList`）
- 按值查找

## 作者

[@qiuziwei0611](https://github.com/qiuziwei0611)
