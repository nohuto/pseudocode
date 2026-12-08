/*
 * XREFs of DxgkExtractBundleObject
 * Callers:
 *     <none>
 * Callees:
 *     DxgkExtractBundleObjectInternal
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkExtractBundleObject(ULONG64 a1)
{
  __int64 v2; // rcx

  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(a1) != 1 )
  {
    WdLogSingleEntry1(1LL, 2850LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      2850LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LOBYTE(v2) = 1;
  return DxgkExtractBundleObjectInternal(v2, 1, 0LL, a1);
}
