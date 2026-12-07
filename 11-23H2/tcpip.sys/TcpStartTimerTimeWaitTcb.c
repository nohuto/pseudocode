/*
 * XREFs of TcpStartTimerTimeWaitTcb
 * Callers:
 *     TcpCreateTimeWaitTcb
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpPartitionUpdateNextExpirationTick
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v3; // r14
  __int16 v4; // bx
  char *v7; // rdi
  PKSPIN_LOCK v8; // rsi
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  int v13; // eax
  int v14; // ecx
  PKSPIN_LOCK v15; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = PartitionCount;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
  v8 = *(PKSPIN_LOCK *)v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v7, &LockHandle);
  while ( *((_DWORD *)v8 + 2) )
  {
    ;
  }
  while ( v4 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v4 = PartitionCount;
    v7 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
    v15 = *(PKSPIN_LOCK *)v7;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v7, &LockHandle);
    while ( *((_DWORD *)v15 + 2) )
    {
      ;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v10[3] )
    {
      v10[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v10[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v11 = v10[2];
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v12 = v11 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v7 + 8) + 1592LL) )
  {
    RtlResumeTimerWheel(*((_QWORD *)v7 + 8) + 1592LL, (unsigned int)v12);
  }
  v13 = 1000 * (a3 + (int)v12 / 1000);
  if ( !v13 )
  {
    v13 = 1;
  }
  *(_DWORD *)(a1 + 148) = v13;
  v14 = *(_DWORD *)(a1 + 144);
  if ( !v14 || v13 - v14 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v7 + 8) + 1592LL, a1 + 128) )
    {
      TcpPartitionUpdateNextExpirationTick((__int64)v7, *(_DWORD *)(a1 + 144));
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
