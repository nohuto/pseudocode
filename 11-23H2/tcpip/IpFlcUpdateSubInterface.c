/*
 * XREFs of IpFlcUpdateSubInterface @ 0x1C00942D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C008F058 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppRecomputeMetric @ 0x1C0091130 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009448C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C0094AAC (IppResetAutoConfiguredSettings.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C01807EC (IppUpdateInterfaceMtuUnderLock.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 a1)
{
  __int64 v1; // r13
  bool v2; // r15
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+48h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v1 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  NewIrql = 0;
  memset(&v9, 0, sizeof(v9));
  v4 = *(_QWORD *)(v1 + 8);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 392), &LockHandle);
    while ( *(_DWORD *)(v4 + 400) )
      ;
    v5 = v4 + 296;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 296), &v9);
    while ( *(_DWORD *)(v4 + 304) )
      ;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 19716LL) )
      v2 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              **(unsigned int **)(a1 + 16),
                              *(unsigned int *)(*(_QWORD *)(a1 + 16) + 4LL)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    if ( v2 )
    {
      if ( **(_DWORD **)(a1 + 16) == 1 )
        v7 = 8LL;
      else
        v7 = 0LL;
      IppResetAutoConfiguredSettings(v4, v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v5 = v4 + 296;
  }
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    IppSetSubInterfaceMtuUnderLock(v1, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 392), &LockHandle);
    while ( *(_DWORD *)(v4 + 400) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v9);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    if ( (*(_BYTE *)(v4 + 409) & 0x20) != 0 )
      IppRecomputeMetric(v4);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 392), &NewIrql);
    IppNotifyInterfaceChange(v4, 0, 0, 0LL, 22);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 400));
    KeLowerIrql(NewIrql);
  }
  return 0LL;
}
