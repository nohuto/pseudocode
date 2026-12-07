/*
 * XREFs of RtlpCreateProcessRegistryInfo
 * Callers:
 *     LdrpSetThreadPreferredLangList
 *     RtlGetFileMUIPath
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlGetUserPreferredUILanguages
 *     RtlpCleanupRegistryKeys
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpQueryDefaultUILanguage
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpInitMuiCriticalSection
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 */

__int64 __fastcall RtlpCreateProcessRegistryInfo(_QWORD *a1)
{
  PVOID v1; // rax
  PVOID v2; // rbx
  int RegistryInfo; // edi

  v1 = g_RegInfo;
  v2 = 0LL;
  RegistryInfo = 0;
  if ( !g_RegInfo )
  {
    RtlpInitMuiCriticalSection();
    RtlEnterCriticalSection(&RegistryInfoCritSect);
    if ( !g_RegInfo )
    {
      RegistryInfo = RtlpMuiRegCreateAndLoadRegistryInfo(&g_RegInfo);
    }
    RtlLeaveCriticalSection(&RegistryInfoCritSect);
    v1 = g_RegInfo;
  }
  if ( a1 )
  {
    if ( RegistryInfo >= 0 )
    {
      v2 = v1;
    }
    *a1 = v2;
  }
  return (unsigned int)RegistryInfo;
}
