/*
 * XREFs of GetUILanguageInfo @ 0x180082F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUILanguageInfo(
        DWORD dwFlags,
        PCZZWSTR pwmszLanguage,
        PZZWSTR pwszFallbackLanguages,
        PDWORD pcchFallbackLanguages,
        PDWORD pAttributes)
{
  int UILanguageInfo; // eax
  ULONG v7; // eax
  ULONG Attributes[6]; // [rsp+30h] [rbp-18h] BYREF

  Attributes[0] = 0;
  UILanguageInfo = RtlGetUILanguageInfo(
                     dwFlags,
                     pwmszLanguage,
                     pwszFallbackLanguages,
                     pcchFallbackLanguages,
                     Attributes);
  if ( UILanguageInfo < 0 )
  {
    if ( UILanguageInfo == -1073741637 )
      v7 = 13;
    else
      v7 = RtlNtStatusToDosError(UILanguageInfo);
    RtlSetLastWin32Error(v7);
    return 0;
  }
  else
  {
    if ( pAttributes )
      *pAttributes = Attributes[0] & 0x4067;
    RtlSetLastWin32Error(0);
    return 1;
  }
}
