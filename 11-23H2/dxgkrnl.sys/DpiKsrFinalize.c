/*
 * XREFs of ?DpiKsrFinalize@@YAXPEAJ@Z
 * Callers:
 *     DpiKsrCallback
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DpiKsrFinalize(int *a1)
{
  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, 1279LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pStatus != nullptr", 1279LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a1 = dword_1C01409AC;
  if ( dword_1C01409AC < 0 )
  {
    WdLogSingleEntry1(2LL, dword_1C01409AC);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failing the KSR Finalize",
      1286LL,
      dword_1C01409AC,
      0LL,
      0LL,
      0LL);
  }
  dword_1C01409AC = 0;
}
