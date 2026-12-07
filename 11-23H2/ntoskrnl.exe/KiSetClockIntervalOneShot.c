/*
 * XREFs of KiSetClockIntervalOneShot
 * Callers:
 *     KiCheckForTimerExpiration
 * Callees:
 *     KiGetClockIntervalOneShot
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimer
 *     PoTraceSystemTimerResolutionKernel
 */

char __fastcall KiSetClockIntervalOneShot(__int64 a1, __int64 a2)
{
  int ClockIntervalOneShot; // eax

  KiClockOwnerOneShotRequest = a1;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    KiSetClockTimer((__int64)KeGetCurrentPrcb(), a1, 0, 2, 1, 1);
  }
  else
  {
    KiSetClockIntervalToMinimumRequested();
  }
  ClockIntervalOneShot = KiGetClockIntervalOneShot(a1, a2);
  return PoTraceSystemTimerResolutionKernel(ClockIntervalOneShot, 1397707336, 1);
}
