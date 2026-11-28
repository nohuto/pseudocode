/*
 * XREFs of sub_180072970 @ 0x180072970
 * Callers:
 *     CreateTimerQueueTimer @ 0x1800728D0 (CreateTimerQueueTimer.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 sub_180072970()
{
  int TimerQueue; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( _InterlockedExchange(&dword_1803821AC, 1) )
  {
    Interval.QuadPart = -100000LL;
    while ( !dword_1803821A8 )
      NtDelayExecution(0, &Interval);
    if ( ::TimerQueue )
      return 1LL;
  }
  _InterlockedExchange(&dword_1803821A8, 0);
  TimerQueue = RtlCreateTimerQueue(&::TimerQueue);
  if ( TimerQueue >= 0 )
  {
    _InterlockedIncrement(&dword_1803821A8);
    return 1LL;
  }
  sub_18002BF60(TimerQueue);
  _InterlockedIncrement(&dword_1803821A8);
  _InterlockedDecrement(&dword_1803821AC);
  return 0LL;
}
