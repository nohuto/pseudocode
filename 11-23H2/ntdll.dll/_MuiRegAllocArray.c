/*
 * XREFs of _MuiRegAllocArray
 * Callers:
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall MuiRegAllocArray(__int64 a1, unsigned int a2)
{
  PVOID result; // rax
  unsigned __int64 v3; // rcx

  result = 0LL;
  v3 = 2LL * a2;
  if ( v3 <= 0xFFFFFFFF )
  {
    if ( (_DWORD)v3 )
    {
      return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v3);
    }
  }
  return result;
}
