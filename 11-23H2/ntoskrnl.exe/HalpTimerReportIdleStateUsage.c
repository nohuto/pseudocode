/*
 * XREFs of HalpTimerReportIdleStateUsage
 * Callers:
 *     <none>
 * Callees:
 *     HalpTscFallbackToPlatformSource
 */

void __fastcall HalpTimerReportIdleStateUsage(unsigned __int8 a1)
{
  char v1; // al

  v1 = HalpTimerDeepestIdleState;
  if ( a1 > (unsigned __int8)HalpTimerDeepestIdleState )
  {
    v1 = a1;
    HalpTimerDeepestIdleState = a1;
  }
  if ( (unsigned __int8)v1 > 1u
    && (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x4000) != 0
    && !_InterlockedCompareExchange(&HalpTimerIdleStateFallback, 1, 0) )
  {
    HalpTscFallbackToPlatformSource(&HAL_ETW_EVENT_EXPECTED_FALLBACK, 1);
  }
}
