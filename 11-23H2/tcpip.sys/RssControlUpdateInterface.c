/*
 * XREFs of RssControlUpdateInterface
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList
 *     RssQueueBindingWorkItemUnderLock
 *     RssUnlockBindingList
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rax
  __int64 v6; // rcx

  RssLockBindingList();
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v6 = (__int64)v4;
    v4 = (PVOID *)*v4;
    if ( *(_DWORD *)(v6 + 52) == a1 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
        {
          return RssUnlockBindingList();
        }
        *(_DWORD *)(v6 + 128) |= 4u;
      }
      else
      {
        *(_DWORD *)(v6 + 128) |= 2u;
      }
      RssQueueBindingWorkItemUnderLock(v6);
      return RssUnlockBindingList();
    }
  }
  return RssUnlockBindingList();
}
