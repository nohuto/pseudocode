/*
 * XREFs of Ipv6pUninitializeRouterContext @ 0x1C01B63C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     RtlReleaseScalableWriteLock @ 0x1C013C958 (RtlReleaseScalableWriteLock.c)
 *     TtDestroyTable @ 0x1C0181114 (TtDestroyTable.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B56E4 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B5868 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 */

void __fastcall Ipv6pUninitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD **i; // rdi
  _QWORD **j; // rdi
  void *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 1032);
  memset(&v6, 0, sizeof(v6));
  if ( v1 )
  {
    RtlAcquireScalableWriteLock(v1, &v6);
    for ( i = (_QWORD **)(v1 + 328); *i != i; Ipv6pRemoveRDNSSEntryUnderLock(v1, *i) )
      ;
    for ( j = (_QWORD **)(v1 + 344); *j != j; Ipv6pRemoveDNSSLEntryUnderLock(v1, *j) )
      ;
    v5 = *(void **)(v1 + 360);
    if ( v5 )
      TtDestroyTable(v5);
    RtlReleaseScalableWriteLock((__int64)v5, &v6);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1032), 0x6F725049u);
    *(_QWORD *)(a1 + 1032) = 0LL;
  }
}
