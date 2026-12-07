/*
 * XREFs of LdrpCreateLangFallbackList
 * Callers:
 *     LdrpMergeLangFallbackLists
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 *     RtlpFilterandReplaceConsoleLanguages
 *     RtlSetThreadPreferredUILanguages
 * Callees:
 *     RtlpMuiRegCreateLanguageList
 */

__int64 __fastcall LdrpCreateLangFallbackList(_QWORD *a1, __int64 a2, int a3, char a4)
{
  _QWORD *LanguageList; // rax

  if ( !a2 || !a1 )
  {
    return 3221225485LL;
  }
  LanguageList = RtlpMuiRegCreateLanguageList(a3, a4, a2);
  *a1 = LanguageList;
  return LanguageList == 0LL ? 0xC0000017 : 0;
}
