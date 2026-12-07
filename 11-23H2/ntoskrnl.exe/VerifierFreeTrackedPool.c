/*
 * XREFs of VerifierFreeTrackedPool
 * Callers:
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpFreeHeapSpecialPool
 * Callees:
 *     VerifierBugCheckIfAppropriate
 *     ViFreeTrackedPool
 */

__int64 __fastcall VerifierFreeTrackedPool(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, char a3, int a4)
{
  if ( !VerifierIsTrackingPool )
  {
    VerifierBugCheckIfAppropriate(0xC2u, 0x99uLL, BugCheckParameter2, 0LL, 0LL);
  }
  return ViFreeTrackedPool(BugCheckParameter2, BugCheckParameter3, a3, a4);
}
