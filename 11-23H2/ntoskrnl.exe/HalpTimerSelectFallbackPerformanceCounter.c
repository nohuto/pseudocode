/*
 * XREFs of HalpTimerSelectFallbackPerformanceCounter
 * Callers:
 *     HalpTscFallback
 * Callees:
 *     HalpTimerCalculateMaximumAllowableDrift
 *     KeBugCheckEx
 */

unsigned __int64 __fastcall HalpTimerSelectFallbackPerformanceCounter(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 result; // rax

  result = HalpFallbackPerformanceCounter;
  if ( !HalpFallbackPerformanceCounter )
  {
    KeBugCheckEx(
      0x5Cu,
      0x1000uLL,
      HalpPerformanceCounter,
      (ULONG_PTR)&HalpRegisteredTimers,
      (unsigned int)HalpRegisteredTimerCount);
  }
  HalpPerformanceCounter = HalpFallbackPerformanceCounter;
  if ( HalpAlwaysOnCounter )
  {
    result = HalpTimerCalculateMaximumAllowableDrift(a1, a2, a3, a4);
    HalpTimerMaximumAllowableDrift = result;
  }
  return result;
}
