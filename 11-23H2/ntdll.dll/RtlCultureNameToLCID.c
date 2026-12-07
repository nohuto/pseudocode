/*
 * XREFs of RtlCultureNameToLCID
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegInitAnyLanguage
 *     GetLCIDFromLangListNode
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrLoadAlternateResourceModule
 *     LdrpLangFallbackListFindNode
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 *     LdrResRelease
 *     LdrResSearchResource
 *     RtlGetFileMUIPath
 *     RtlGetNeutralFallback
 *     RtlGetUILanguageInfo
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpGetLCIDFromLangInfoNode
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMUIEnumerateFolder
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memmove
 *     RtlLocaleNameToLcid
 *     RtlpMuiRegGetOrAddStringToPool
 */

BOOLEAN RtlCultureNameToLCID(PCUNICODE_STRING String, PLCID Lcid)
{
  BOOLEAN v2; // di
  wchar_t *Buffer; // rdx
  size_t Length; // rbx
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  __int16 v9; // r10
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // cx
  __int64 v12; // rdx
  __int64 v13; // r8
  _DWORD v15[4]; // [rsp+20h] [rbp-D8h] BYREF
  WCHAR LocaleName[88]; // [rsp+30h] [rbp-C8h] BYREF

  v2 = 0;
  if ( !String )
  {
    return v2;
  }
  if ( !Lcid )
  {
    return v2;
  }
  if ( !String->Length )
  {
    return v2;
  }
  Buffer = String->Buffer;
  if ( !Buffer || (unsigned int)String->Length + 2 > 0x55 )
  {
    return v2;
  }
  Length = String->Length;
  memmove(LocaleName, Buffer, Length);
  v6 = Length >> 1;
  if ( v6 >= 85 )
  {
    _report_rangecheckfailure();
  }
  v7 = g_RegInfo;
  LocaleName[v6] = 0;
  if ( !v7 )
  {
    return RtlLocaleNameToLcid(LocaleName, Lcid, 3u) >= 0;
  }
  v8 = v7[3];
  if ( !v8 )
  {
    return RtlLocaleNameToLcid(LocaleName, Lcid, 3u) >= 0;
  }
  if ( !*(_QWORD *)(v8 + 16) )
  {
    return RtlLocaleNameToLcid(LocaleName, Lcid, 3u) >= 0;
  }
  if ( !LocaleName[0] )
  {
    return RtlLocaleNameToLcid(LocaleName, Lcid, 3u) >= 0;
  }
  v9 = RtlpMuiRegGetOrAddStringToPool(v7[4], LocaleName, 0, v15);
  if ( v9 < 0 )
  {
    return RtlLocaleNameToLcid(LocaleName, Lcid, 3u) >= 0;
  }
  v10 = *(_WORD *)(v8 + 6);
  v11 = 0;
  if ( !v10 )
  {
    return RtlLocaleNameToLcid(LocaleName, Lcid, 3u) >= 0;
  }
  v12 = *(_QWORD *)(v8 + 16);
  while ( 1 )
  {
    v13 = 28LL * v11;
    if ( *(_WORD *)(v13 + v12 + 6) == v9 )
    {
      break;
    }
    if ( ++v11 >= v10 )
    {
      return RtlLocaleNameToLcid(LocaleName, Lcid, 3u) >= 0;
    }
  }
  *Lcid = *(unsigned __int16 *)(v13 + v12 + 4);
  return 1;
}
