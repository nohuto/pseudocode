/*
 * XREFs of RssCheckAllBindings @ 0x1C02535A4
 * Callers:
 *     RssUpdateAdapter @ 0x1C0278C6C (RssUpdateAdapter.c)
 * Callees:
 *     RssUnlockBindingList @ 0x1C009F1FC (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009F224 (RssLockBindingList.c)
 *     RssLockBindingPortList @ 0x1C01CA060 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x1C01CA100 (RssUnlockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1C0253614 (RssCheckBindingUnderLock.c)
 */

LONG RssCheckAllBindings()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  RssLockBindingList();
  v0 = (PVOID *)RssBindingList;
  while ( v0 != &RssBindingList )
  {
    v1 = (__int64)v0;
    v0 = (PVOID *)*v0;
    RssLockBindingPortList(v1);
    if ( (*(_DWORD *)(v1 + 128) & 0x80u) == 0 )
      RssCheckBindingUnderLock(v1);
    RssUnlockBindingPortList(v1);
  }
  return RssUnlockBindingList();
}
