/*
 * XREFs of DefaultOverflowHandler
 * Callers:
 *     HalpTimerProfileInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     KeProfileInterruptWithSource
 */

unsigned __int64 __fastcall DefaultOverflowHandler(__int64 a1)
{
  if ( HalpTimerProfilingCallback )
  {
    return HalpTimerProfilingCallback();
  }
  else
  {
    return KeProfileInterruptWithSource(a1, 0);
  }
}
