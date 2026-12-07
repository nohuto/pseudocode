/*
 * XREFs of RtlpMuiRegFreeLanguageList
 * Callers:
 *     InitializeTEBUserLangList
 *     LdrpMergeLangFallbackLists
 *     RtlCleanUpTEBLangLists
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 *     RtlpFilterandReplaceConsoleLanguages
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpQueryDefaultUILanguage
 *     RtlpUpdateTEBLanguage
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall RtlpMuiRegFreeLanguageList(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    if ( (*((_BYTE *)BaseAddress + 40) & 0x40) == 0 )
    {
      return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
  }
  return result;
}
