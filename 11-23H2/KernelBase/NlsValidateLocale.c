/*
 * XREFs of NlsValidateLocale @ 0x180039DE0
 * Callers:
 *     GetNumberFormatW @ 0x180003F90 (GetNumberFormatW.c)
 *     VerpQueryValue @ 0x180032E5C (VerpQueryValue.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     LCIDToLocaleName @ 0x18003A370 (LCIDToLocaleName.c)
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     SetThreadUILanguage @ 0x18003C100 (SetThreadUILanguage.c)
 *     GetCPHashNode @ 0x1800412C0 (GetCPHashNode.c)
 *     GET_CP_HASH_NODE @ 0x180058784 (GET_CP_HASH_NODE.c)
 *     IsValidLocale @ 0x18007C6F0 (IsValidLocale.c)
 *     GetNLSVersion @ 0x180080140 (GetNLSVersion.c)
 *     GetDateFormatW @ 0x180081970 (GetDateFormatW.c)
 *     GetTimeFormatW @ 0x1800834A0 (GetTimeFormatW.c)
 *     ConvertDefaultLocale @ 0x180087D60 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x18008A2B0 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800B06F0 (FindNLSString.c)
 *     VerLanguageNameW @ 0x1800B0DC0 (VerLanguageNameW.c)
 *     SetCalendarInfoW @ 0x180137CA0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x180138C30 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x180139A40 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x180139AB0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x180139B20 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x180139B80 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x180139C70 (EnumTimeFormatsW.c)
 *     InternalLcidToName @ 0x18013E350 (InternalLcidToName.c)
 *     GetCurrencyFormatW @ 0x18013F4B0 (GetCurrencyFormatW.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     GetCSRSSCache @ 0x180039F64 (GetCSRSSCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, unsigned int a2)
{
  LCID v2; // ebx
  struct _TEB *v5; // rcx
  HANDLE *NlsTebCache; // r8
  __int64 IsImpersonating; // rdx
  int IsInteractiveUserProcess; // eax
  HANDLE *CSRSSCache; // rax
  LCID *NamedLocaleHashNode; // rdx
  int v12; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v17; // [rsp+30h] [rbp-C8h] BYREF

  v2 = *a1;
  if ( !*a1 || v2 == 1024 )
  {
LABEL_3:
    v5 = NtCurrentTeb();
    NlsTebCache = 0LL;
    IsImpersonating = v5->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v12 = IsImpersonating - 1;
      if ( !v12 )
      {
        NlsTebCache = GetNlsTebCache(1);
        NtCurrentTeb()->IsImpersonating = 2;
        goto LABEL_10;
      }
      if ( v12 != 1 )
      {
LABEL_10:
        NamedLocaleHashNode = (LCID *)NlsTebCache[2];
        goto LABEL_11;
      }
      CSRSSCache = GetNlsTebCache(0);
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v5, IsImpersonating, 0LL);
      if ( !IsInteractiveUserProcess )
      {
        NlsCheckStaleCache();
        NlsTebCache = &gNlsProcessLocalCache;
        goto LABEL_10;
      }
      CSRSSCache = (HANDLE *)GetCSRSSCache(v5, IsImpersonating, NlsTebCache);
    }
    NlsTebCache = CSRSSCache;
    goto LABEL_10;
  }
  if ( v2 == 127 )
  {
    NamedLocaleHashNode = (LCID *)gpInvLocHashN;
  }
  else
  {
    if ( v2 != 2048 )
    {
      switch ( v2 )
      {
        case 0xC00u:
          goto LABEL_3;
        case 0x1000u:
          NamedLocaleHashNode = (LCID *)gpOneCustomHashNode;
          if ( gpOneCustomHashNode )
            goto LABEL_12;
          break;
        case 0x1400u:
          break;
        default:
          goto LABEL_19;
      }
      LocaleName.Buffer = (PWCH)&v17;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
          goto LABEL_12;
      }
LABEL_19:
      NamedLocaleHashNode = (LCID *)gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0LL);
        NamedLocaleHashNode = (LCID *)gpSysLocHashN;
      }
      if ( v2 != *NamedLocaleHashNode )
        goto LABEL_22;
      goto LABEL_11;
    }
    NamedLocaleHashNode = (LCID *)GetSystemLocaleHashNode();
  }
LABEL_11:
  if ( NamedLocaleHashNode )
  {
LABEL_12:
    *a1 = *NamedLocaleHashNode;
    return NamedLocaleHashNode;
  }
LABEL_22:
  NamedLocaleHashNode = (LCID *)GetLocHashNode(*a1, a2);
  if ( !NamedLocaleHashNode )
  {
    if ( (unsigned int)IsUnspecifiedLcid(*a1) )
    {
      NamedLocaleHashNode = (LCID *)GetCurrentNlsCache(v14, (__int64)NamedLocaleHashNode, v15)[2];
      goto LABEL_12;
    }
  }
  return NamedLocaleHashNode;
}
