/*
 * XREFs of _MuiRegAllocArray
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 * Callees:
 *     ExAllocatePool2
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
      return ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v3, 'rtlm');
    }
  }
  return result;
}
