/*
 * XREFs of RssControlUpdateInterface @ 0x1C0248640
 * Callers:
 *     <none>
 * Callees:
 *     RssUnlockBindingList @ 0x1C009F1FC (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009F224 (RssLockBindingList.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0254860 (RssQueueBindingWorkItemUnderLock.c)
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rax
  PVOID *v6; // rcx

  RssLockBindingList();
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
          return RssUnlockBindingList();
        *((_DWORD *)v6 + 32) |= 4u;
      }
      else
      {
        *((_DWORD *)v6 + 32) |= 2u;
      }
      RssQueueBindingWorkItemUnderLock(v6);
      return RssUnlockBindingList();
    }
  }
  return RssUnlockBindingList();
}
