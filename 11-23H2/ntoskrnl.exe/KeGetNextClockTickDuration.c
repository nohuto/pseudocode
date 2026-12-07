/*
 * XREFs of KeGetNextClockTickDuration
 * Callers:
 *     HalpTimerClockPowerChange
 * Callees:
 *     RtlGetInterruptTimePrecise
 */

unsigned __int64 KeGetNextClockTickDuration()
{
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v1; // rbx
  ULONGLONG InterruptTimePrecise; // rcx
  unsigned __int64 NextTickDueTime; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0LL;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  if ( KiClockTimerPerCpuTickScheduling )
  {
    NextTickDueTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
  }
  else
  {
    NextTickDueTime = KiClockTimerNextTickTime;
  }
  if ( NextTickDueTime > InterruptTimePrecise )
  {
    return NextTickDueTime - InterruptTimePrecise;
  }
  return v1;
}
