/*
 * XREFs of TcpTimerInitializeTimer @ 0x1C00C0054
 * Callers:
 *     TcpCreateTimers @ 0x1C00BFF74 (TcpCreateTimers.c)
 *     TcpTimerProcessorAddHandler @ 0x1C013C2CC (TcpTimerProcessorAddHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

BOOLEAN __fastcall TcpTimerInitializeTimer(PKSPIN_LOCK SpinLock, ULONG ProcIndex)
{
  void *v3; // rbx
  unsigned __int64 v4; // r8
  KSPIN_LOCK v5; // rax
  LARGE_INTEGER v6; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v8; // rdx
  int v10; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  ProcNumber = 0;
  v3 = (void *)ProcIndex;
  v4 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  *((_DWORD *)SpinLock + 78) = 100;
  v5 = MEMORY[0xFFFFF78000000008];
  *((_DWORD *)SpinLock + 89) = 0;
  *((_DWORD *)SpinLock + 91) = 0;
  *((_DWORD *)SpinLock + 82) = 0;
  *((_DWORD *)SpinLock + 81) = 0;
  *((_DWORD *)SpinLock + 98) = 0;
  *((_DWORD *)SpinLock + 99) = 0;
  *((_WORD *)SpinLock + 200) = 0;
  SpinLock[2] = v4;
  SpinLock[3] = v5;
  SpinLock[17] = v5;
  *((_WORD *)SpinLock + 4) = 8;
  v4 /= 0x3E8uLL;
  *((_DWORD *)SpinLock + 87) = v4;
  *((_DWORD *)SpinLock + 80) = v4;
  *((_DWORD *)SpinLock + 85) = v4;
  *((_DWORD *)SpinLock + 92) = v4;
  *((_DWORD *)SpinLock + 88) = v4;
  *((_DWORD *)SpinLock + 86) = v4;
  KeInitializeSpinLock(SpinLock);
  if ( (_DWORD)v3 )
  {
    *((_DWORD *)SpinLock + 90) = 0;
  }
  else
  {
    v10 = *((_DWORD *)SpinLock + 85);
    *((_DWORD *)SpinLock + 90) = v10;
    TcpNextQueryCancelConnectionTick = v10;
  }
  KeInitializeDpc((PRKDPC)(SpinLock + 23), (PKDEFERRED_ROUTINE)TcpPeriodicTimeoutHandler, v3);
  KeGetProcessorNumberFromIndex((ULONG)v3, &ProcNumber);
  KeSetTargetProcessorDpcEx((PKDPC)(SpinLock + 23), &ProcNumber);
  KeInitializeTimerEx((PKTIMER)(SpinLock + 31), NotificationTimer);
  v6 = DueTime;
  *((_DWORD *)SpinLock + 42) = 0;
  SpinLock[20] = v6.QuadPart;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v8 = DueTime;
  SpinLock[19] = UnbiasedInterruptTime;
  return KeSetTimerEx((PKTIMER)(SpinLock + 31), v8, 1, (PKDPC)(SpinLock + 23));
}
