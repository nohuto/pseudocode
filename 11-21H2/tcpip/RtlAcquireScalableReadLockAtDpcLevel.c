/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006BBC4
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006C640 (IppProtocolGetNextExpirationTick.c)
 *     IpNlpSuspectPathReachability @ 0x1C00B27F0 (IpNlpSuspectPathReachability.c)
 *     TcpGenerateFastopenCookie @ 0x1C0136854 (TcpGenerateFastopenCookie.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0174780 (IpNlpConfirmForwardReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C017561C (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppSetAllRouteState @ 0x1C017807C (IppSetAllRouteState.c)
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
