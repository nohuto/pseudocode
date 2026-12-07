/*
 * XREFs of ExVerifySuite
 * Callers:
 *     ExpUpdateProductSuiteTypeInRegistry
 *     MmWriteTriageInformation
 *     NtPowerInformation
 *     PsLocateSystemDlls
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall ExVerifySuite(SUITE_TYPE SuiteType)
{
  unsigned int SuiteMask; // eax

  if ( SuiteType > MaxSuiteType )
  {
    return 0;
  }
  SuiteMask = SharedUserData.SuiteMask;
  return _bittest((const int *)&SuiteMask, SuiteType);
}
