/*
 * XREFs of Ipv6pResetAutoConfiguredDnsSettings @ 0x1C009C950
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009C8F8 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00C8774 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A7F90 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A81A4 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A8328 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01A8DF4 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pResetAutoConfiguredDnsSettings(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  char v3; // r13
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 *v8; // r12
  __int64 i; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 *v13; // rsi
  __int64 j; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 k; // rbx
  __int64 m; // rbx
  _QWORD v20[3]; // [rsp+40h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 1024);
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(v2, &LockHandle);
    v8 = (__int64 *)(v2 + 328);
    for ( i = *(_QWORD *)(v2 + 328); (__int64 *)i != v8; i = *(_QWORD *)i )
    {
      v10 = *(_DWORD *)(i + 16);
      if ( v10 == -1 )
      {
        v12 = -1;
      }
      else
      {
        v11 = v6 - *(_DWORD *)(i + 20);
        if ( v11 < v10 )
          v12 = v10 - v11;
        else
          v12 = 0;
      }
      *(_DWORD *)(i + 16) = v12;
      if ( v12 > a2 )
      {
        *(_DWORD *)(i + 16) = a2;
        v12 = a2;
      }
      *(_DWORD *)(i + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, i + 48, i + 72, 0LL, v12, v6, v6);
      if ( *(_DWORD *)(i + 16) )
        Ipv6pRestartRouterDnsTimer(v2, i, (unsigned int)v6);
    }
    v13 = (__int64 *)(v2 + 344);
    for ( j = *(_QWORD *)(v2 + 344); (__int64 *)j != v13; j = *(_QWORD *)j )
    {
      v15 = *(_DWORD *)(j + 16);
      if ( v15 == -1 )
      {
        v17 = -1;
      }
      else
      {
        v16 = v6 - *(_DWORD *)(j + 20);
        if ( v16 < v15 )
          v17 = v15 - v16;
        else
          v17 = 0;
      }
      *(_DWORD *)(j + 16) = v17;
      if ( v17 > a2 )
      {
        *(_DWORD *)(j + 16) = a2;
        v17 = a2;
      }
      *(_DWORD *)(j + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, j + 48, 0, j + 72, v17, v6, v6);
      if ( *(_DWORD *)(j + 16) )
        Ipv6pRestartRouterDnsTimer(v2, j, (unsigned int)v6);
    }
    for ( k = *v8; (__int64 *)k != v8; k = *(_QWORD *)k )
    {
      if ( !*(_DWORD *)(k + 16) )
      {
        Ipv6pTraceRaDnsEvent(3, a1, k + 48, k + 72, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v2, k);
        k = v2 + 328;
        v3 = 1;
      }
    }
    for ( m = *v13; (__int64 *)m != v13; m = *(_QWORD *)m )
    {
      if ( !*(_DWORD *)(m + 16) )
      {
        Ipv6pTraceRaDnsEvent(3, a1, m + 48, 0, m + 72, 0, 0, 0);
        Ipv6pRemoveDNSSLEntryUnderLock(v2, m);
        m = v2 + 344;
        v3 = 1;
      }
    }
    if ( v3 )
    {
      v20[2] = 0LL;
      v20[0] = 1LL;
      v20[1] = 0LL;
      Ipv6pNotifyRouterInformationChange(a1, v7, v20);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
