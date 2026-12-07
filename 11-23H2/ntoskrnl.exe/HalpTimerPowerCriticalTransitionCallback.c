/*
 * XREFs of HalpTimerPowerCriticalTransitionCallback
 * Callers:
 *     <none>
 * Callees:
 *     HalpTimerPowerChange
 */

void __fastcall HalpTimerPowerCriticalTransitionCallback(ULONG_PTR a1, __int64 a2, char a3)
{
  HalpTimerPowerChange(a1, a3);
}
