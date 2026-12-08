/*
 * XREFs of VfCheckPageProtection
 * Callers:
 *     VerifierMmAllocateContiguousNodeMemory
 *     VerifierMmCreateSection
 *     VerifierMmMapIoSpaceEx
 *     VerifierMmMapViewOfSection
 *     VerifierMmProtectMdlSystemAddress
 *     VerifierNtCreateSection
 *     VerifierNtMapViewOfSection
 *     VerifierZwCreateSection
 *     VerifierZwMapViewOfSection
 *     VerifierZwProtectVirtualMemory
 *     VfCheckNxPageProtection
 * Callees:
 *     VfReportIssueWithOptions
 *     ViCiPreprocessOptions
 *     ViTargetIncrementCounter
 */

void __fastcall VfCheckPageProtection(unsigned int a1, ULONG_PTR a2)
{
  if ( (MmVerifierData & 0x2000000) != 0 && (a1 & 0xF0) != 0 )
  {
    ViCiPreprocessOptions(
      byte_140C0DDAC,
      "The caller 0x%p specified an executable page protection 0x%x.",
      1,
      a2,
      a1,
      0LL);
    VfReportIssueWithOptions(0xC4u, 0x2001uLL, a2, a1, 0LL, byte_140C0DDAC);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a2, 0x11Cu);
    }
    _InterlockedIncrement(&dword_140C139BC);
  }
}
