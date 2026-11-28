/*
 * XREFs of NlsValidateLocale @ 0x18004DD70
 * Callers:
 *     GetNumberFormatW @ 0x180004F10 (GetNumberFormatW.c)
 *     GetCPHashNode @ 0x180035920 (GetCPHashNode.c)
 *     VerpQueryValue @ 0x180049D08 (VerpQueryValue.c)
 *     StrCmpNW @ 0x18004A380 (StrCmpNW.c)
 *     StrCmpLogicalW @ 0x18004AB90 (StrCmpLogicalW.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 *     StrCmpNIW @ 0x180051B50 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180051C20 (StrCmpIW.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     SetThreadUILanguage @ 0x18005E7B0 (SetThreadUILanguage.c)
 *     GetDateFormatW @ 0x180070F40 (GetDateFormatW.c)
 *     GetGeoInfoW @ 0x180073ED0 (GetGeoInfoW.c)
 *     IsValidLocale @ 0x18007A7A0 (IsValidLocale.c)
 *     GetTimeFormatW @ 0x18007B3C0 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x18007C450 (GetNLSVersion.c)
 *     ConvertDefaultLocale @ 0x180084A80 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180085C90 (GetCalendarInfoW.c)
 *     InternalLcidToName @ 0x180086CE0 (InternalLcidToName.c)
 *     VerLanguageNameW @ 0x18008EB30 (VerLanguageNameW.c)
 *     GET_CP_HASH_NODE @ 0x180091B04 (GET_CP_HASH_NODE.c)
 *     SetCalendarInfoW @ 0x180105170 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x180105F90 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x180106C20 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x180106C90 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x180106D00 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x180106D60 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x180106E50 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x18010C640 (GetCurrencyFormatW.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x1800513CC (NlsCheckStaleCache.c)
 *     GetNlsTebCache @ 0x1800516F4 (GetNlsTebCache.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180076D64 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, unsigned int a2)
{
  LCID v2; // edi
  HANDLE *NlsTebCache; // rdi
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  LCID *result; // rax
  ULONG v9; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v14; // [rsp+30h] [rbp-C8h] BYREF

  v2 = *a1;
  if ( *a1 == 1024 )
    goto LABEL_2;
  if ( v2 > 0xC00 )
  {
    if ( v2 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
    }
    else if ( v2 != 5120 )
    {
      goto LABEL_21;
    }
    LocaleName.Buffer = (PWCH)&v14;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( result )
        goto LABEL_12;
    }
LABEL_21:
    result = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      result = (LCID *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_24;
    goto LABEL_11;
  }
  if ( v2 == 3072 || !v2 )
  {
LABEL_2:
    NlsTebCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v9 = IsImpersonating - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
      }
      else
      {
        NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
        NtCurrentTeb()->IsImpersonating = 2;
      }
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
      if ( IsInteractiveUserProcess )
      {
        if ( dword_18033A370 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
          word_18033A376 = 1;
        NlsTebCache = &gNlsProcessLocalCache;
        if ( word_18033A376 )
          UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
      }
      else
      {
        NlsCheckStaleCache();
        NlsTebCache = &gNlsProcessLocalCache;
      }
    }
    result = (LCID *)NlsTebCache[2];
    goto LABEL_11;
  }
  if ( v2 == 127 )
  {
    result = (LCID *)gpInvLocHashN;
    goto LABEL_11;
  }
  if ( v2 != 2048 )
    goto LABEL_21;
  result = (LCID *)gpSysLocHashN;
  if ( gpSysLocHashN )
    goto LABEL_12;
  SetupSystemLocaleHashNode(0LL);
  result = (LCID *)gpSysLocHashN;
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_24:
  result = (LCID *)GetLocHashNode(*a1, a2);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (LCID *)v11;
    result = *(LCID **)(GetCurrentNlsCache(v12) + 16);
    goto LABEL_12;
  }
  return result;
}
