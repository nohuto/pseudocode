/*
 * XREFs of TcpStartTimerSynTcb @ 0x1C0097594
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0030C00 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C009698C (TcpSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0066550 (RtlStartTimerWheelEntryTimer.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  int v8; // r8d
  __int64 v9; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v6 + 64) + 4720LL) )
    RtlResumeTimerWheel(*(_QWORD *)(v6 + 64) + 4720LL, (unsigned int)v7);
  v8 = 60000;
  if ( a3 <= 0xEA60 )
    v8 = a3;
  if ( RtlStartTimerWheelEntryTimer(a1 + 184, 0, v7 + v8)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v6 + 64) + 4720LL, v9) )
  {
    TcpPartitionUpdateNextExpirationTick(v6, *(_DWORD *)(a1 + 200));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
