/*
 * XREFs of RtlLCIDToCultureName
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     _RtlpMuiRegValidateInstalled
 *     GetLCIDFromLangListNodeWithLICCheck
 *     GetNameFromLangListNode
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlGetFileMUIPath
 *     RtlGetUILanguageInfo
 *     RtlpAddNeutralsToMergedList
 *     RtlpCleanupRegistryKeys
 *     RtlpComputeLangListCheckSum
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpGetDefaultLanguageBaseOrParent
 *     RtlpGetNameFromLangInfoNode
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetInstalledLanguageInfoByIndex
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 *     RtlUnicodeStringToLcid
 * Callees:
 *     RtlInitUnicodeString
 *     RtlLcidToLocaleName
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlStringCbCopyW
 */

BOOLEAN RtlLCIDToCultureName(LCID Lcid, PUNICODE_STRING String)
{
  BOOLEAN v2; // bl
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int16 v8; // r11
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  __int16 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( Lcid && String && Lcid != 4096 )
  {
    if ( g_RegInfo
      && (int)RtlpMuiRegGetInstalledLanguageIndexByLangId(g_RegInfo, (unsigned __int16)Lcid, 0LL, &v10) >= 0
      && (v6 = 28LL * v10, v7 = *(_QWORD *)(*((_QWORD *)g_RegInfo + 3) + 16LL), *(__int16 *)(v7 + v6 + 6) > 0) )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*((_QWORD *)g_RegInfo + 4) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*((_QWORD *)g_RegInfo + 4) + 16LL) + 2LL * *(__int16 *)(v7 + v6 + 6))));
      if ( DestinationString.Length <= String->MaximumLength
        && (int)RtlStringCbCopyW(String->Buffer, String->MaximumLength, (__int64)DestinationString.Buffer) >= 0 )
      {
        String->Length = v8;
        return 1;
      }
    }
    else if ( RtlLcidToLocaleName(Lcid, String, 2u, 0) >= 0 )
    {
      return 1;
    }
  }
  return v2;
}
