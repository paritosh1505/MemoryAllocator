#define _DEFAULT_SOURCE
#include "stdio.h"
#include <unistd.h>
#include <stdint.h>
static void* get_mem_from_os(size_t memsize);
typedef struct header_body
{
    size_t headerSize;
    size_t allocatedStatus;
    struct header_body *next_header;
} HBody;

typedef struct footer_body
{
    size_t size;
    size_t allocateStatus;

} FBody;

static void* heap_start_pos=NULL;
static void* heap_end_pos=NULL;
//static HBody* heap_free_pos=NULL;

int main()
{
        
    printf("Header size: %zu \n",sizeof(HBody));
    printf("Footer Size: %zu \n",sizeof(FBody));

    void *progBreak = get_mem_from_os(1000);
    printf("Current program break %p\n",progBreak);
    printf("Heap Starting point %p \n",heap_start_pos);
    printf("Head end Point %p \n",heap_end_pos);

}

static void* get_mem_from_os(size_t memsize){
   void* ptr = sbrk(memsize);
   if (ptr==(void*)-1)
   return NULL;

   if (heap_start_pos==NULL)
   heap_start_pos=ptr;

   heap_end_pos=sbrk(0);
    return ptr;

}