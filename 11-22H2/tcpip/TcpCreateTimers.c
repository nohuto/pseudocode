/*
 * XREFs of TcpCreateTimers @ 0x1C00CCA84
 * Callers:
 *     TcpStartTimerModule @ 0x1C00CCA50 (TcpStartTimerModule.c)
 * Callees:
 *     NetioGetNextActiveProcessor @ 0x1C00CCB20 (NetioGetNextActiveProcessor.c)
 *     TcpTimerInitializeTimer @ 0x1C00CCB60 (TcpTimerInitializeTimer.c)
 */

__int64 TcpCreateTimers()
{
  signed int MaximumProcessorCount; // eax
  signed int v2; // [rsp+30h] [rbp+8h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TimerTable = (PKSPIN_LOCK)ExAllocatePool2(64LL, 408LL * MaximumProcessorCount, 1953522516LL);
  if ( !TimerTable )
    return 3221225495LL;
  v2 = -1;
  DueTime.QuadPart = -10000LL;
  qword_1C0222190 = -1000000LL;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&v2) )
    TcpTimerInitializeTimer(&TimerTable[51 * v2], v2);
  return 0LL;
}
