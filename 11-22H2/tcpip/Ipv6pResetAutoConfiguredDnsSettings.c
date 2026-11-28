/*
 * XREFs of Ipv6pResetAutoConfiguredDnsSettings @ 0x1C0094770
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0094358 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00D3684 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01B4610 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B4834 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B49B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01B5454 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pResetAutoConfiguredDnsSettings(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  char v3; // r13
  unsigned __int64 v6; // rdi
  __int64 *v7; // r12
  __int64 i; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rsi
  __int64 v14; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 j; // rbx
  __int64 k; // rbx
  _QWORD v20[3]; // [rsp+40h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 1032);
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(v2, &LockHandle);
    v7 = (__int64 *)(v2 + 328);
    for ( i = *(_QWORD *)(v2 + 328); ; i = *(_QWORD *)i )
    {
      v12 = 20LL;
      if ( (__int64 *)i == v7 )
        break;
      v9 = *(_DWORD *)(i + 16);
      if ( v9 == -1 )
      {
        v11 = -1;
      }
      else
      {
        v10 = v6 - *(_DWORD *)(i + 20);
        if ( v10 < v9 )
          v11 = v9 - v10;
        else
          v11 = 0;
      }
      *(_DWORD *)(i + 16) = v11;
      if ( v11 > a2 )
      {
        *(_DWORD *)(i + 16) = a2;
        v11 = a2;
      }
      *(_DWORD *)(i + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, i + 48, i + 72, 0LL, v11, v6, v6);
      if ( *(_DWORD *)(i + 16) )
        Ipv6pRestartRouterDnsTimer(v2, i, (unsigned int)v6);
    }
    v13 = (__int64 *)(v2 + 344);
    v14 = *(_QWORD *)(v2 + 344);
    while ( (__int64 *)v14 != v13 )
    {
      v15 = *(_DWORD *)(v14 + 16);
      if ( v15 == -1 )
      {
        v17 = -1;
      }
      else
      {
        v16 = v6 - *(_DWORD *)(v14 + 20);
        if ( v16 < v15 )
          v17 = v15 - v16;
        else
          v17 = 0;
      }
      *(_DWORD *)(v14 + 16) = v17;
      if ( v17 > a2 )
      {
        *(_DWORD *)(v14 + 16) = a2;
        v17 = a2;
      }
      *(_DWORD *)(v14 + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, v14 + 48, 0, v14 + 72, v17, v6, v6);
      if ( *(_DWORD *)(v14 + 16) )
        Ipv6pRestartRouterDnsTimer(v2, v14, (unsigned int)v6);
      v14 = *(_QWORD *)v14;
      v12 = 20LL;
    }
    for ( j = *v7; (__int64 *)j != v7; j = *(_QWORD *)j )
    {
      if ( !*(_DWORD *)(j + 16) )
      {
        Ipv6pTraceRaDnsEvent(3, a1, j + 48, j + 72, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v2, j);
        j = v2 + 328;
        v3 = 1;
      }
    }
    for ( k = *v13; (__int64 *)k != v13; k = *(_QWORD *)k )
    {
      if ( !*(_DWORD *)(k + 16) )
      {
        Ipv6pTraceRaDnsEvent(3, a1, k + 48, 0, k + 72, 0, 0, 0);
        Ipv6pRemoveDNSSLEntryUnderLock(v2, k);
        k = v2 + 344;
        v3 = 1;
      }
    }
    if ( v3 )
    {
      v20[2] = 0LL;
      v20[0] = 1LL;
      v20[1] = 0LL;
      Ipv6pNotifyRouterInformationChange(a1, v12, v20);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
