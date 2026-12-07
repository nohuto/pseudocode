/*
 * XREFs of PopFxDerefAndCompleteDirectedPowerTransition
 * Callers:
 *     PoFxCompleteDirectedPowerDown
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxNotifyPreDIrpCompletion
 * Callees:
 *     PopFxBugCheck
 *     PopFxCompleteDirectedPowerTransition
 */

LONG __fastcall PopFxDerefAndCompleteDirectedPowerTransition(ULONG_PTR BugCheckParameter3, unsigned __int8 a2)
{
  LONG result; // eax

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 824), 0, 0) & 0x20) == 0 )
  {
    PopFxBugCheck(0x910uLL, 1uLL, BugCheckParameter3, 0LL);
  }
  result = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter3 + 1160));
  if ( !result )
  {
    return PopFxCompleteDirectedPowerTransition(BugCheckParameter3, a2);
  }
  if ( result < 0 )
  {
    PopFxBugCheck(0x910uLL, 2uLL, BugCheckParameter3, 0LL);
  }
  return result;
}
