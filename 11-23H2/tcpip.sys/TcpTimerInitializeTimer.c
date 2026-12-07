/*
 * XREFs of TcpTimerInitializeTimer
 * Callers:
 *     TcpCreateTimers
 *     TcpTimerProcessorAddHandler
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 */

BOOLEAN __fastcall TcpTimerInitializeTimer(PKSPIN_LOCK SpinLock, ULONG ProcIndex)
{
  void *v3; // rbx
  unsigned __int64 v4; // rax
  LARGE_INTEGER v5; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v7; // rdx
  int v9; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  ProcNumber = 0;
  v3 = (void *)ProcIndex;
  v4 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  *((_DWORD *)SpinLock + 78) = 100;
  *((_DWORD *)SpinLock + 91) = 0;
  *((_DWORD *)SpinLock + 82) = 0;
  *((_DWORD *)SpinLock + 81) = 0;
  *((_DWORD *)SpinLock + 98) = 0;
  *((_DWORD *)SpinLock + 99) = 0;
  *((_WORD *)SpinLock + 200) = 0;
  SpinLock[2] = v4;
  SpinLock[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  SpinLock[17] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *((_WORD *)SpinLock + 4) = 8;
  *((_DWORD *)SpinLock + 87) = v4 / 0x3E8;
  *((_DWORD *)SpinLock + 80) = v4 / 0x3E8;
  *((_DWORD *)SpinLock + 85) = v4 / 0x3E8;
  *((_DWORD *)SpinLock + 92) = v4 / 0x3E8;
  *((_DWORD *)SpinLock + 86) = v4 / 0x3E8;
  KeInitializeSpinLock(SpinLock);
  if ( (_DWORD)v3 )
  {
    *((_DWORD *)SpinLock + 90) = 0;
  }
  else
  {
    v9 = *((_DWORD *)SpinLock + 85);
    *((_DWORD *)SpinLock + 90) = v9;
    TcpNextQueryCancelConnectionTick = v9;
  }
  KeInitializeDpc((PRKDPC)(SpinLock + 23), (PKDEFERRED_ROUTINE)TcpPeriodicTimeoutHandler, v3);
  KeGetProcessorNumberFromIndex((ULONG)v3, &ProcNumber);
  KeSetTargetProcessorDpcEx((PKDPC)(SpinLock + 23), &ProcNumber);
  KeInitializeTimerEx((PKTIMER)(SpinLock + 31), NotificationTimer);
  v5 = DueTime;
  *((_DWORD *)SpinLock + 42) = 0;
  SpinLock[20] = v5.QuadPart;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = DueTime;
  SpinLock[19] = UnbiasedInterruptTime;
  return KeSetTimerEx((PKTIMER)(SpinLock + 31), v7, 1, (PKDPC)(SpinLock + 23));
}
