/*
 * XREFs of TcpCleanupTimerSynTcb @ 0x1C008DB3C
 * Callers:
 *     TcpShutdownSynTcb @ 0x1C008D4FC (TcpShutdownSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008E540 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartition @ 0x1C008DAB0 (TcpGetAndWriteLockPartition.c)
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 */

void __fastcall TcpCleanupTimerSynTcb(__int64 a1, PKSPIN_LOCK *a2)
{
  unsigned __int64 v4; // rcx
  PKSPIN_LOCK *v5; // rbx
  int NextExpirationTimerWheelTick; // ebp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 2) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v8 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a2 )
      v5 = a2;
    else
      v5 = TcpGetAndWriteLockPartition(v4, &LockHandle);
    *(_BYTE *)(a1 + 138) &= ~2u;
    RtlCleanupTimerWheelEntry(v5[8] + 590, a1 + 184, &v8);
    if ( v8 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v5[8] + 590);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v5[8] + 590) )
        RtlSuspendTimerWheel(v5[8] + 590);
      TcpPartitionUpdateNextExpirationTick((__int64)v5, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    TcpDereferenceSynTcb(a1);
  }
}
