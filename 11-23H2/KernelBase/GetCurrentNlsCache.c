/*
 * XREFs of GetCurrentNlsCache @ 0x180039910
 * Callers:
 *     GetUserDefaultLocaleName @ 0x180020860 (GetUserDefaultLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     GetCalendarInfoEx @ 0x180036BF0 (GetCalendarInfoEx.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x18003B380 (NlsIsUserDefaultLocale.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x18004A500 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059EC0 (SetThreadLocale.c)
 *     GetUserDefaultLCID @ 0x18006A640 (GetUserDefaultLCID.c)
 *     ResolveLocaleName @ 0x18006AC20 (ResolveLocaleName.c)
 *     GetNLSVersion @ 0x180080140 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x1800801A0 (GetNLSVersionEx.c)
 *     GetUserDefaultCalendarId @ 0x180137170 (GetUserDefaultCalendarId.c)
 *     NlsClearUserOverrides @ 0x1801372E0 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x180137750 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x180139420 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1801394C8 (SetUserOverrideSparse.c)
 *     NlsSetUserLocale @ 0x180141A50 (NlsSetUserLocale.c)
 * Callees:
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18005CAFC (OpenRegistryInternationalKeyWrapper.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *__fastcall GetCurrentNlsCache(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v6; // ecx
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_180378410 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_180378416 = 1;
      if ( !word_180378416 )
        return &gNlsProcessLocalCache;
    }
    else
    {
      KeyHandle = gNlsProcessLocalCache;
      if ( BasepIsSecureProcess )
        return &gNlsProcessLocalCache;
      if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
      {
        if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
        {
          word_180378416 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_180378416 )
        return &gNlsProcessLocalCache;
    }
    UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    return &gNlsProcessLocalCache;
  }
  v6 = IsImpersonating - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
      return GetNlsTebCache(0);
    else
      return 0LL;
  }
  else
  {
    result = GetNlsTebCache(1);
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}
