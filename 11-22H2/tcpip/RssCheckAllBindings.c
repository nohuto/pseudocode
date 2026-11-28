/*
 * XREFs of RssCheckAllBindings @ 0x1C02525A4
 * Callers:
 *     RssUpdateAdapter @ 0x1C0277C6C (RssUpdateAdapter.c)
 * Callees:
 *     RssUnlockBindingList @ 0x1C009EA7C (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009EAA4 (RssLockBindingList.c)
 *     RssLockBindingPortList @ 0x1C01C91B0 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x1C01C9250 (RssUnlockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1C0252614 (RssCheckBindingUnderLock.c)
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
