/*
 * XREFs of VfRemLockReportBadReleaseAndWaitTag
 * Callers:
 *     IoReleaseRemoveLockAndWaitEx
 * Callees:
 *     VerifierBugCheckIfAppropriate
 */

__int64 __fastcall VfRemLockReportBadReleaseAndWaitTag(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a3)
{
  VerifierBugCheckIfAppropriate(0xC4u, 0xD6uLL, BugCheckParameter2, BugCheckParameter3, a3);
  return 1LL;
}
