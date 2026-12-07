/*
 * XREFs of TcpStartTimerSynTcb
 * Callers:
 *     TcpProcessExpiredSynTcbTimers
 *     TcpSynTcbSend
 * Callees:
 *     RtlStartTimerWheelEntryTimer
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v4; // rcx
  PKSPIN_LOCK *v6; // rbx
  unsigned __int64 v7; // rdi
  int v8; // r8d
  __int64 v9; // r10
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)(v6[8] + 590)) )
  {
    RtlResumeTimerWheel((__int64)(v6[8] + 590), (unsigned int)v7);
  }
  v8 = 60000;
  if ( a3 <= 0xEA60 )
  {
    v8 = a3;
  }
  if ( RtlStartTimerWheelEntryTimer(a1 + 184, 0, v7 + v8)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart((__int64)(v6[8] + 590), v9) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v6, *(_DWORD *)(a1 + 200));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
