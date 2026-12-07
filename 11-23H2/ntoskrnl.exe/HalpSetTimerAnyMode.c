/*
 * XREFs of HalpSetTimerAnyMode
 * Callers:
 *     HalpTimerClockPowerChange
 *     HalpVpptUpdatePhysicalTimer
 * Callees:
 *     HalpSetTimer
 *     HalpTimerClearProblem
 */

__int64 __fastcall HalpSetTimerAnyMode(__int64 a1, ULONGLONG a2, __int64 a3, unsigned __int64 *a4)
{
  int v7; // r8d
  __int64 v8; // rcx

  if ( (int)HalpSetTimer(a1, 3, a2, 1, a4) >= 0
    || (int)HalpSetTimer(a1, 2, a2, 1, a4) >= 0
    || (v7 = HalpSetTimer(a1, 1, a2, 1, a4), v7 >= 0) )
  {
    HalpTimerClearProblem(a1, 17);
    HalpTimerClearProblem(v8, 18);
  }
  return (unsigned int)v7;
}
