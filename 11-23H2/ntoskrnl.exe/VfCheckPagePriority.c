/*
 * XREFs of VfCheckPagePriority
 * Callers:
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfCheckNxPagePriority
 * Callees:
 *     VfReportIssueWithOptions
 *     ViCiPreprocessOptions
 *     ViTargetIncrementCounter
 */

void __fastcall VfCheckPagePriority(int a1, ULONG_PTR a2)
{
  ULONG_PTR v3; // rbx

  if ( (MmVerifierData & 0x2000000) != 0 && (a1 & 0x40000000) == 0 )
  {
    v3 = a1;
    ViCiPreprocessOptions(
      byte_140C0DDA4,
      "The caller 0x%p specified an executable MDL mapping (priority 0x%x).",
      2,
      a2,
      a1,
      0LL);
    VfReportIssueWithOptions(0xC4u, 0x2002uLL, a2, v3, 0LL, byte_140C0DDA4);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a2, 0x120u);
    }
    _InterlockedIncrement(&dword_140C139C0);
  }
}
