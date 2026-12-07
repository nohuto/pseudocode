/*
 * XREFs of HalpTimerPowerChange
 * Callers:
 *     HalpTimerPowerCriticalTransitionCallback
 * Callees:
 *     HalpTimerClockPowerChange
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerProfilePowerChange
 *     HalpTimerStallCounterPowerChange
 *     KeBugCheckEx
 */

void __fastcall HalpTimerPowerChange(ULONG_PTR BugCheckParameter3, char a2)
{
  if ( a2 )
  {
    *(_DWORD *)(BugCheckParameter3 + 184) &= ~0x80u;
  }
  else if ( (*(_DWORD *)(BugCheckParameter3 + 224) & 0x8000) != 0 )
  {
    KeBugCheckEx(0x5Cu, 0x113uLL, 0x20uLL, BugCheckParameter3, 0LL);
  }
  if ( BugCheckParameter3 == HalpClockTimer )
  {
    HalpTimerClockPowerChange(BugCheckParameter3, a2);
  }
  if ( BugCheckParameter3 == HalpPerformanceCounter || BugCheckParameter3 == HalpTimerSavedPerformanceCounter )
  {
    HalpTimerPerformanceCounterPowerChange(BugCheckParameter3, a2);
  }
  if ( BugCheckParameter3 == HalpStallCounter || BugCheckParameter3 == HalpSavedStallCounter )
  {
    HalpTimerStallCounterPowerChange(BugCheckParameter3, a2);
  }
  if ( BugCheckParameter3 == HalpProfileTimer )
  {
    HalpTimerProfilePowerChange(BugCheckParameter3, a2);
  }
  if ( !a2 )
  {
    *(_DWORD *)(BugCheckParameter3 + 184) |= 0x80u;
  }
}
