/*
 * XREFs of RssQueryAndResetActivityLevels
 * Callers:
 *     RssRunLoadDistribution
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 */

void __fastcall RssQueryAndResetActivityLevels(unsigned int a1, void *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 i; // rbx

  memset(a2, 0, 0x400uLL);
  *a3 = 0LL;
  *a4 = 0LL;
  KeAcquireSpinLockAtDpcLevel(&RssActivityClientListLock);
  for ( i = RssActivityClientList; (__int64 *)i != &RssActivityClientList; i = *(_QWORD *)i )
  {
    (**(void (__fastcall ***)(_QWORD, void *, _QWORD *, _QWORD *))(i + 16))(a1, a2, a3, a4);
  }
  KeReleaseSpinLockFromDpcLevel(&RssActivityClientListLock);
}
