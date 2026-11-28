/*
 * XREFs of Ipv6pRouterDnsTimeout @ 0x1C00D3798
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C00776C0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x1C00159DC (TtFireTimerEx.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00933F8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C014075C (RtlAcquireWriteLockAtDpcLevel.c)
 *     TtInitializeTimer @ 0x1C01821A0 (TtInitializeTimer.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01B4610 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B4834 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B49B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01B5454 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pRouterDnsTimeout(__int64 *a1, unsigned int a2)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rdx
  __int128 v12; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp+7h] BYREF
  int v14; // [rsp+68h] [rbp+17h]
  int v15; // [rsp+6Ch] [rbp+1Bh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+1Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+88h] [rbp+37h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v17, 0, sizeof(v17));
  v12 = 0LL;
  RtlAcquireWriteLockAtDpcLevel(a1 + 49, &LockHandle);
  v4 = a1[129];
  if ( v4 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a1[129], &v17);
    v5 = TtFireTimerEx(*(_QWORD *)(v4 + 360), a2, &v12);
    while ( 1 )
    {
      v6 = v12;
      if ( (__int128 *)v12 == &v12 )
        break;
      if ( *(__int128 **)(v12 + 8) != &v12 || (v7 = *(_QWORD *)v12, *(_QWORD *)(*(_QWORD *)v12 + 8LL) != (_QWORD)v12) )
        __fastfail(3u);
      *(_QWORD *)&v12 = *(_QWORD *)v12;
      *(_QWORD *)(v7 + 8) = &v12;
      v8 = v6 - 24;
      TtInitializeTimer();
      v9 = v8 + 72;
      v10 = v8 + 48;
      if ( *(_BYTE *)(v8 + 64) == 25 )
      {
        Ipv6pTraceRaDnsEvent(3, (_DWORD)a1, v10, v9, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v4, v8);
      }
      else
      {
        Ipv6pTraceRaDnsEvent(3, (_DWORD)a1, v10, 0, v9, 0, 0, 0);
        Ipv6pRemoveDNSSLEntryUnderLock(v4, v8);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v5 )
    {
      v13[1] = 0LL;
      v14 = 0;
      v15 = 0;
      v13[0] = 1LL;
      Ipv6pNotifyRouterInformationChange(a1, v11, v13);
      *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22876LL) += v5;
      IppTimerProtocolTimersProcessed += v5;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
