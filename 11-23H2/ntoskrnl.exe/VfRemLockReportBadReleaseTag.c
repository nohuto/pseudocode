/*
 * XREFs of VfRemLockReportBadReleaseTag
 * Callers:
 *     IoReleaseRemoveLockEx
 * Callees:
 *     VerifierBugCheckIfAppropriate
 */

__int64 __fastcall VfRemLockReportBadReleaseTag(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  VerifierBugCheckIfAppropriate(0xC4u, 0xD5uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  return 1LL;
}
