/*
 * XREFs of RtlpGetSystemDefaultUILanguage
 * Callers:
 *     LdrpMergeLangFallbackLists
 *     RtlpAddNeutralsToMergedList
 *     RtlpCleanupRegistryKeys
 *     RtlpQueryDefaultUILanguage
 * Callees:
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlpCreateProcessRegistryInfo
 *     RtlpLoadInstallLanguageFallback
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlpGetSystemDefaultUILanguage(LANGID DefaultUILanguageId, PLCID Lcid)
{
  PLCID v2; // rbx
  LANGID *v3; // rsi
  int v4; // edi
  LANGID v5; // ax
  int v7; // eax
  LANGID InstallUILanguageId; // [rsp+40h] [rbp+8h] BYREF
  DWORD *v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = Lcid;
  InstallUILanguageId = 0;
  v3 = (LANGID *)DefaultUILanguageId;
  v9 = 0LL;
  v4 = 0;
  if ( DefaultUILanguageId )
  {
    *(_WORD *)DefaultUILanguageId = 0;
    if ( !Lcid && (v7 = RtlpCreateProcessRegistryInfo(&v9), v2 = v9, v4 = v7, v7 < 0)
      || !v2
      || (v5 = *((_WORD *)v2 + 2)) == 0 )
    {
      v4 = NtQueryInstallUILanguage(&InstallUILanguageId);
      if ( v4 < 0 )
      {
        return v4;
      }
      if ( NtIsUILanguageComitted() >= 0 )
      {
        if ( v2 )
        {
          RtlpLoadInstallLanguageFallback((__int64)v2, (_WORD *)v2 + 3, (_WORD *)v2 + 4);
          *((_WORD *)v2 + 2) = InstallUILanguageId;
        }
      }
      v5 = InstallUILanguageId;
    }
    *v3 = v5;
    return v4;
  }
  return STATUS_INVALID_PARAMETER;
}
