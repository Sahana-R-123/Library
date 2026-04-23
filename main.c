#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct books{
    int code;
    char name[50];
    char author[50];
    char publisher[50];
    int copies;
    int edition;
    struct books *next;
};
struct members{
    int ID;
    char m_name[50];
    char date_register[50];
    char date_expire[50];
    char status[50];
    int noofbooks;
    struct books bissue[10];
    struct members *next;
};

struct books *head=NULL;
struct members *head1=NULL;
void create(int,char [],char [],char [],int,int);
void traverse(void);
void insertend(int,char [],char [],char [],int,int);
void deletename(char []);
void deleteauthor(char []);
int searchname(char []);
void searchauthor(char []);
void create_members(int,char [],char [],char [],char []);
void insert_members(int,char [],char [],char [],char []);
void delete_members(char []);
void traverse_members(void);
int searchid(int);
void lend(void);
void overdue(void);
void display_issue(void);
int main()
{
    int n,a,cd,co,ed,i,x,id;
    char nm[50],au[50],publ[50],c,m_nm[50],st,dr[50],de[50];
    printf("                           LIBRARY MANAGEMENT SYSTEM \n");
    printf("enter how many book records");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        create(cd,nm,au,publ,co,ed);

    }
    traverse();
    printf("enter how many member records");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        create_members(id,m_nm,dr,de,st);

    }
    traverse_members();
    do
    {
    printf("\n enter \n 1 for insertion of book \n 2 for deletion of book \n 3 for searching a book \n 4 for displaying a book \n 5 for insertion of member \n 6 for deletion of member \n 7 for displaying a member\n 8 for searching a member \n 9 for issue \n 10 for displaying issue \n 11 for exit ");
        scanf("%d",&a);
        switch(a)
        {
            case 1:
                insertend(cd,nm,au,publ,co,ed);
                break;

            case 2: printf("enter 1.to delete by name and 2.to delete by author");
                scanf("%d",&x);
                switch(x)
            {
                case 1:
                    printf("enter book name to delete");
                    scanf("%c",&c);
                    gets(nm);
                    deletename(nm);
                    break;
                case 2:
                    printf("enter author to delete");
                    scanf("%c",&c);
                    gets(au);
                    deleteauthor(au);
                    break;
                default:
                    printf("number not between 1-2");
                    break;
                }break;
            case 3: printf("enter 1.to search by name and 2.to search by author");
                scanf("%d",&x);
                switch(x)
            {
                case 1:
                    printf("enter book name to search");
                    scanf("%c",&c);
                    gets(nm);
                    searchname(nm);
                    break;
                case 2:
                    printf("enter author to search");
                    scanf("%c",&c);
                    gets(au);
                    searchauthor(au);
                    break;
                default:
                    printf("number not between 1-2");
                    break;
            }break;
            case 4:
                printf("BOOK LIST \n");
                traverse();
                break;
            case 5:
                insert_members(id,m_nm,dr,de,st);
                break;
            case 6:
                printf("enter member name to delete");
                scanf("%c",&c);
                gets(m_nm);
                delete_members(m_nm);
                break;
            case 7:
                printf("MEMBERS LIST \n");
                traverse_members();
                break;
            case 8:
                printf("enter id to search");
                scanf("%d",&id);
                searchid(id);
                break;
            case 9:
                lend();
                break;
            case 10:
                printf("ISSUED BOOKS \n");
                display_issue();
                break;
            case 11:printf("exited \n");
                break;
            default:
                printf("number not between 1-4");
                break;
        }
    }while(a!=11);
}
void create(int cd,char nm[],char au[],char publ[],int co,int ed)
{
    struct books* ptr;
    struct books *temp;
    char c;
    ptr=(struct books*)malloc(sizeof(struct books));
    printf("enter code");
    scanf("%d",&ptr->code);
    printf("enter name");
    scanf("%c",&c);
    gets(ptr->name);
    printf("enter author");
    //scanf("%c",&c);
    gets(ptr->author);
    printf("enter publisher");
    //scanf("%c",&c);
    gets(ptr->publisher);
    printf("enter copies");
    scanf("%d",&ptr->copies);
    printf("enter edition");
    scanf("%d",&ptr->edition);
    ptr->next=NULL;
    if (head==NULL)
        head=ptr;
    else{
        temp=head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=ptr;
    }
}

void insertend(int cd,char nm[],char au[],char publ[],int co,int ed)
{
    struct books *ptr;
    struct books *temp;
    char c;
    ptr=(struct books*)malloc(sizeof(struct books));
    printf("enter code");
    scanf("%d",&ptr->code);
    printf("enter name");
    scanf("%c",&c);
    gets(ptr->name);
    printf("enter author");
    //scanf("%c",&c);
    gets(ptr->author);
    printf("enter publisher");
    //scanf("%c",&c);
    gets(ptr->publisher);
    printf("enter copies");
    scanf("%d",&ptr->copies);
    printf("enter edition");
    scanf("%d",&ptr->edition);
    ptr->next=NULL;
    temp=head;
    while(temp->next!=NULL)
        temp=temp->next;
    temp->next=ptr;

}
void deletename(char nm[])
{
    struct books *temp;
    struct books *old;
    int flag=1;
    temp=head;
    if (head==NULL)
    {
        flag=0;
        printf("no record in list to delete \n");
    }
    else if (strcmp(head->name,nm)==0)
    {
        struct books *temp=head;
        head=head->next;
        free(temp);
        flag=1;
    }
    else
    {
        while(strcmp(temp->name,nm)!=0)
        {
            old=temp;
            temp=temp->next;
            if(temp==NULL)
            {
                printf("book %s not found to delete \n",nm);
                flag=0;
                break;
            }
        }
        if(flag==1){
            old->next=temp->next;
            free(temp);
        }
    }
}
void deleteauthor(char au[])
{
    struct books *temp;
    struct books *old;
    int flag=1;
    temp=head;
    if (head==NULL)
    {
        flag=0;
        printf("no record in list to delete \n");
    }
    else if (strcmp(head->author,au)==0)
    {
        struct books *temp=head;
        head=head->next;
        free(temp);
        flag=1;
    }
    else
    {
        while(strcmp(temp->author,au)!=0)
        {
            old=temp;
            temp=temp->next;
            if(temp==NULL)
            {
                printf("author %s not found to delete \n",au);
                flag=0;
                break;
            }
        }
        if (flag==1){
            old->next=temp->next;
            free(temp);
        }
    }
}
int searchname(char nm[])
{
    struct books *temp=head;
    int flag=0,ct=0;
    while(temp!=NULL)
    {
        ct++;
        if(strcmp(temp->name,nm)==0)
        {
            flag=1;
            printf("book %s is found at node %d \n",nm,ct);
            return 1;
            break;
        }
        temp=temp->next;
    }
    if (flag==0){
        printf("book %s not found \n",nm);
        return 0;}
}
void searchauthor(char au[])
{
    struct books *temp=head;
    int flag=0,ct=0;
    while(temp!=NULL)
    {
        ct++;
        if(strcmp(temp->author,au)==0)
        {
            flag=1;
            printf("author %s is found at node %d \n",au,ct);
            break;
        }
        temp=temp->next;
    }
    if (flag==0)
        printf("author %s not found \n",au);
}
void traverse()
{
    struct books *temp=head;
    printf("code \t    name \t    author    \t    publisher \t  copies \t edition \n");
    while(temp!=NULL)
    {
        printf("%d ",temp->code);
        printf("%17s ",temp->name);
        printf("%17s ",temp->author);
        printf("%15s ",temp->publisher);
        printf("%7d ",temp->copies);
        printf("%15d \n",temp->edition);
        temp=temp->next;
    }
}

void create_members(int id,char m_nm[],char dr[],char de[],char st[])
{
    struct members* ptr;
    struct members *temp;
    char c;
    ptr=(struct members*)malloc(sizeof(struct members));
    printf("enter member id");
    scanf("%d",&ptr->ID);
    printf("enter member name");
    scanf("%c",&c);
    gets(ptr->m_name);
    printf("enter date of registration");
    //scanf("%c",&c);
    gets(ptr->date_register);
    printf("enter date of expiry");
    //scanf("%c",&c);
    gets(ptr->date_expire);
    printf("enter status");
    //scanf("%c",&c);
    gets(ptr->status);
    ptr->noofbooks=0;
    ptr->next=NULL;
    if (head1==NULL)
        head1=ptr;
    else{
        temp=head1;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=ptr;
    }

}

void insert_members(int id,char m_nm[],char dr[],char de[],char st[])
{
    struct members *ptr;
    struct members *temp;
    char c;
    ptr=(struct members*)malloc(sizeof(struct members));
    printf("enter member id");
    scanf("%d",&ptr->ID);
    printf("enter member name");
    scanf("%c",&c);
    gets(ptr->m_name);
    printf("enter date of registration");
    //scanf("%c",&c);
    gets(ptr->date_register);
    printf("enter date of expiry");
    //scanf("%c",&c);
    gets(ptr->date_expire);
    printf("enter status");
    //scanf("%c",&c);
    gets(ptr->status);
    ptr->noofbooks=0;
    ptr->next=NULL;
    temp=head1;
    while(temp->next!=NULL)
        temp=temp->next;
    temp->next=ptr;

}
void delete_members(char m_nm[])
{
    struct members *temp;
    struct members *old;
    int flag=1;
    temp=head1;
    if (head1==NULL)
    {
        flag=0;
        printf("no record in list to delete \n");
    }
    else if (strcmp(head1->m_name,m_nm)==0)
    {
        struct members *temp=head1;
        head1=head1->next;
        free(temp);
        flag=1;
    }
    else
    {
        while(strcmp(temp->m_name,m_nm)!=0)
        {
            old=temp;
            temp=temp->next;
            if(temp==NULL)
            {
                printf("member %s not found to delete \n",m_nm);
                flag=0;
                break;
            }
        }
        if(flag==1){
            old->next=temp->next;
            free(temp);
        }
    }
}

int searchid(int id)
{
    struct members *temp1=head1;
    int flag=0,ct=0;
    while(temp1!=NULL)
    {
        ct++;
        if(temp1->ID==id)
        {
            flag=1;
            printf("id %d is found at node %d \n",id,ct);
            return 1;
            break;
        }
        temp1=temp1->next;
    }
    if (flag==0){
        printf("id %d not found \n",id);
        return 0;}
}

void traverse_members()
{
    struct members *temp=head1;
    printf("ID \t    name \t   date registered  \t date of expiry \t  status \n");
    while(temp!=NULL)
    {
        printf("%d ",temp->ID);
        printf("%15s ",temp->m_name);
        printf("%20s ",temp->date_register);
        printf("%20s ",temp->date_expire);
        printf("%20s \n",temp->status);
        temp=temp->next;
    }
}
void lend()
{
    struct members *temp1=head1;
    int date, month, year;
    char c,name[50];
    int due,cur,id;
    struct books *temp=head;

    printf("do you want to issue a book(y/n)");
    scanf("%c",&c);
    scanf("%c",&c);
    printf("enter your member id");
    scanf("%d",&id);
    if(searchid(id))
    {
    while (c=='y'){
        printf("enter book name to issue");
        scanf("%c",&c);
        gets(name);
        if (searchname(name)){
            if (temp->copies>1)
            {
                temp->copies=temp->copies-1;
                while(temp1->ID!=id){
                    temp1=temp1->next;
                }
                while(strcmp(temp->name,name)!=0){
                    temp=temp->next;
                }
                strcpy(temp1->bissue[temp1->noofbooks++].name,temp->name);
            }
        }

        else
            printf("book not available \n");

        printf("do you want to issue a book(y/n)");
        scanf("%c",&c);
        if (c=='n'){
            printf("%d book(s) have been issued to %s",temp1->noofbooks,temp1->m_name);
            printf("\n enter date month and year of lending");
            scanf("%d %d %d",&date,&month,&year);
            if (month==12){
                year=year+1;
                month=1;
            }
            else
                month=month+1;
            printf("your book is due on %d-%d-%d",date,month,year);
            break;}
        else
            continue;
    }
    }


}

void display_issue()
{
    {
    int i;
    struct books *temp1=head;
    struct members *temp=head1;
    printf("ID \t    name \t   book name  \t \n");
    while(temp!=NULL)
    {
        if(temp->noofbooks>=1){

        printf("%d ",temp->ID);
        printf("%15s ",temp->m_name);
        for (i=0;i<temp->noofbooks;i++)
             printf("%20s ",temp->bissue[i].name);
        printf("\n");
        }
        temp=temp->next;
        temp1=temp1->next;
    }
}
}

