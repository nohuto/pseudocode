/*
 * XREFs of CreateTimerQueueTimer @ 0x1800728D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180072970 @ 0x180072970 (sub_180072970.c)
 */

BOOL __stdcall CreateTimerQueueTimer(
        PHANDLE phNewTimer,
        HANDLE TimerQueue,
        WAITORTIMERCALLBACK Callback,
        PVOID Parameter,
        DWORD DueTime,
        DWORD Period,
        ULONG Flags)
{
  HANDLE v9; // r10
  int Timer; // eax

  *phNewTimer = 0LL;
  v9 = TimerQueue;
  if ( !TimerQueue )
  {
    v9 = ::TimerQueue;
    if ( !::TimerQueue )
    {
      if ( !(unsigned int)sub_180072970() )
        return 0;
      v9 = ::TimerQueue;
    }
  }
  Timer = RtlCreateTimer(v9, phNewTimer, Callback, Parameter, DueTime, Period, Flags);
  if ( Timer >= 0 )
    return 1;
  sub_18002BF60(Timer);
  return 0;
}
