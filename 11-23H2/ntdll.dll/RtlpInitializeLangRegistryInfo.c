/*
 * XREFs of RtlpInitializeLangRegistryInfo
 * Callers:
 *     RtlGetUILanguageInfo
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 */

__int64 __fastcall RtlpInitializeLangRegistryInfo(_QWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !*a1 )
  {
    return RtlpMuiRegCreateAndLoadRegistryInfo(a1);
  }
  return result;
}
