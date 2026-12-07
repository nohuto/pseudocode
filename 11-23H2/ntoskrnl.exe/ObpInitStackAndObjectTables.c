/*
 * XREFs of ObpInitStackAndObjectTables
 * Callers:
 *     ObpInitStackTrace
 *     ObpStartRuntimeStackTrace
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

__int64 ObpInitStackAndObjectTables()
{
  char *Pool2; // rax
  PVOID v1; // rax
  _WORD *v2; // rcx
  int v3; // ebx
  _SLIST_ENTRY *v4; // rax
  PSLIST_ENTRY v6; // rbx
  PSLIST_ENTRY v7; // rcx
  void *v8; // rcx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x8088uLL, 'tRbO');
  ObpStackTable = Pool2;
  if ( Pool2 )
  {
    memset(Pool2 + 136, 255, 0x7FFAuLL);
    v1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20000uLL, 'tRbO');
    v2 = ObpStackTable;
    *((_QWORD *)ObpStackTable + 1) = v1;
    if ( v1 )
    {
      v2[1] = 1024;
      ObpObjectTable = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC88uLL, 'tRbO');
      if ( !ObpObjectTable )
      {
LABEL_14:
        v8 = (void *)*((_QWORD *)ObpStackTable + 1);
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 'tRbO');
        }
        ExFreePoolWithTag(ObpStackTable, 'tRbO');
        return 3221225495LL;
      }
      if ( ((unsigned __int8)&ObpWorkItemFreeList & 0xF) != 0 )
      {
        RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
      }
      v3 = 0;
      ObpWorkItemFreeList = 0LL;
      while ( 1 )
      {
        v4 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'tRbO');
        if ( !v4 )
        {
          break;
        }
        RtlpInterlockedPushEntrySList(&ObpWorkItemFreeList, v4);
        if ( (unsigned int)++v3 >= 0x1F4 )
        {
          return 0LL;
        }
      }
      v6 = RtlpInterlockedFlushSList(&ObpWorkItemFreeList);
      while ( v6 )
      {
        v7 = v6;
        v6 = v6->Next;
        ExFreePoolWithTag(v7, 'tRbO');
      }
    }
    if ( ObpObjectTable )
    {
      ExFreePoolWithTag(ObpObjectTable, 'tRbO');
    }
    goto LABEL_14;
  }
  return 3221225495LL;
}
