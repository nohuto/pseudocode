/*
 * XREFs of TcpNotifyBacklogChangeSend
 * Callers:
 *     TcpNotifyTcbDelay
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TcpComputeBacklogTcbSend
 */

__int64 __fastcall TcpNotifyBacklogChangeSend(KSPIN_LOCK *SpinLock)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x10000u;
  v3 = TcpComputeBacklogTcbSend((__int64)SpinLock);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return (*(__int64 (__fastcall **)(KSPIN_LOCK, __int64 *))(SpinLock[11] + 24))(SpinLock[12], &v3);
}
