/*
 * XREFs of RssControlUpdateInterface @ 0x1C023DA50
 * Callers:
 *     <none>
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C024943C (RssQueueBindingWorkItemUnderLock.c)
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rax
  PVOID *v6; // rcx

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v6 = v4;
    v4 = (PVOID *)*v4;
    if ( *((_DWORD *)v6 + 13) == a1 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
          return KeReleaseMutex(&RssBindingListMutex, 0);
        *((_DWORD *)v6 + 32) |= 4u;
      }
      else
      {
        *((_DWORD *)v6 + 32) |= 2u;
      }
      RssQueueBindingWorkItemUnderLock(v6);
      return KeReleaseMutex(&RssBindingListMutex, 0);
    }
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
