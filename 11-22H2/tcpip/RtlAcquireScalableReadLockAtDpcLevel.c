/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0059A2C
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0001F60 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     IppFillSortingElement @ 0x1C00B3D4C (IppFillSortingElement.c)
 *     IppGetRouteKey @ 0x1C00B477C (IppGetRouteKey.c)
 *     TcpGenerateFastopenCookie @ 0x1C0148ACC (TcpGenerateFastopenCookie.c)
 *     IpNlpConfirmForwardReachability @ 0x1C01825C0 (IpNlpConfirmForwardReachability.c)
 *     IppSetAllRouteState @ 0x1C0185D64 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((a2 & (_DWORD)SpinLock[1]) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
