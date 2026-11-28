/*
 * XREFs of RssQueryAndResetActivityLevels @ 0x1C01C9444
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0275010 (RssRunLoadDistribution.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall RssQueryAndResetActivityLevels(unsigned int a1, void *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 i; // rbx

  memset(a2, 0, 0x400uLL);
  *a3 = 0LL;
  *a4 = 0LL;
  KeAcquireSpinLockAtDpcLevel(&RssActivityClientListLock);
  for ( i = RssActivityClientList; (__int64 *)i != &RssActivityClientList; i = *(_QWORD *)i )
    (**(void (__fastcall ***)(_QWORD, void *, _QWORD *, _QWORD *))(i + 16))(a1, a2, a3, a4);
  KeReleaseSpinLockFromDpcLevel(&RssActivityClientListLock);
}
