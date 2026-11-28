/*
 * XREFs of GetCurrentNlsCache @ 0x180050DC0
 * Callers:
 *     GetUserDefaultLocaleName @ 0x180036DF0 (GetUserDefaultLocaleName.c)
 *     GetCalendarInfoEx @ 0x18004A670 (GetCalendarInfoEx.c)
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18004CD90 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetCalendarInfoWorker @ 0x18004DFE0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoEx @ 0x1800511A0 (GetLocaleInfoEx.c)
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetUserOverrideWord @ 0x180051F60 (GetUserOverrideWord.c)
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
 *     LCIDToLocaleName @ 0x180053F40 (LCIDToLocaleName.c)
 *     NlsIsUserDefaultLocale @ 0x180054A70 (NlsIsUserDefaultLocale.c)
 *     SetThreadLocale @ 0x18005B6C0 (SetThreadLocale.c)
 *     GetStringTypeExW @ 0x18005BA90 (GetStringTypeExW.c)
 *     LocaleNameToLCID @ 0x18005C5C0 (LocaleNameToLCID.c)
 *     GetNLSVersion @ 0x18007C450 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x18007C4B0 (GetNLSVersionEx.c)
 *     GetUserDefaultCalendarId @ 0x180104680 (GetUserDefaultCalendarId.c)
 *     NlsClearUserOverrides @ 0x1801047F0 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x180104C60 (NlsUpdateLocale.c)
 *     SetUserInfo @ 0x1801066A8 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 *     NlsSetUserLocale @ 0x18010ED3C (NlsSetUserLocale.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x1800369B8 (OpenRegistryInternationalKeyWrapper.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x1800516F4 (GetNlsTebCache.c)
 *     CreateEventW @ 0x180062180 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180076D64 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *GetCurrentNlsCache()
{
  int v0; // edi
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  ULONG v4; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18033A370 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_18033A376 = 1;
      if ( !word_18033A376 )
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
          word_18033A376 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_18033A376 )
        return &gNlsProcessLocalCache;
    }
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
    return &gNlsProcessLocalCache;
  }
  v4 = IsImpersonating - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      if ( BasepIsSecureProcess )
        return &gNlsProcessLocalCache;
      NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !NlsCache )
      {
        Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        NlsCache = Heap;
        if ( Heap )
        {
          *Heap = 0LL;
          Heap[1] = 0LL;
          Heap[2] = 0LL;
          *((_WORD *)Heap + 842) = 3;
          v0 = 1;
          *((_WORD *)Heap + 843) = 1;
        }
        else
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsCache;
      }
      if ( NlsCache != &gNlsProcessLocalCache && (v0 || *((_WORD *)NlsCache + 843) == 1) )
      {
        *((_WORD *)NlsCache + 843) = 1;
        UpdateNlsInfoCache((__int64)NlsCache, 0);
      }
      return NlsCache;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    result = (HANDLE *)GetNlsTebCache(1LL);
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}
