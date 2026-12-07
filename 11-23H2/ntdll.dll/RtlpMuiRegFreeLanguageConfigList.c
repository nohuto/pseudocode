/*
 * XREFs of RtlpMuiRegFreeLanguageConfigList
 * Callers:
 *     RtlpFreeTebLanguageList
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpUpdateTEBLanguage
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall RtlpMuiRegFreeLanguageConfigList(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  return result;
}
