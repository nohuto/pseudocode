/*
 * XREFs of TcpCreateTimers
 * Callers:
 *     TcpStartTimerModule
 * Callees:
 *     NetioGetNextActiveProcessor
 *     TcpTimerInitializeTimer
 */

__int64 TcpCreateTimers()
{
  signed int MaximumProcessorCount; // eax
  signed int v2; // [rsp+30h] [rbp+8h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TimerTable = (PKSPIN_LOCK)ExAllocatePool2(POOL_FLAG_NON_PAGED, 408LL * MaximumProcessorCount, 'tpcT');
  if ( !TimerTable )
  {
    return 3221225495LL;
  }
  v2 = -1;
  DueTime.QuadPart = -10000LL;
  qword_1C0223150 = -1000000LL;
  while ( NetioGetNextActiveProcessor(&v2) )
  {
    TcpTimerInitializeTimer(&TimerTable[51 * v2], v2);
  }
  return 0LL;
}
