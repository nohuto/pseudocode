/*
 * XREFs of GetUserDefaultLCID @ 0x180050BB0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x180073ED0 (GetGeoInfoW.c)
 *     GetUserDefaultLangID @ 0x180086720 (GetUserDefaultLangID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x1800369B8 (OpenRegistryInternationalKeyWrapper.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x1800516F4 (GetNlsTebCache.c)
 *     GetCSRSSCache @ 0x180051AF8 (GetCSRSSCache.c)
 *     GetSystemDefaultLCID @ 0x18005C030 (GetSystemDefaultLCID.c)
 *     CreateEventW @ 0x180062180 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180076D64 (NlsInitIsInteractiveUserProcess.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *NlsTebCache; // rbx
  ULONG IsImpersonating; // edx
  int IsInteractiveUserProcess; // eax
  LCID *v3; // rax
  LCID result; // eax
  __int64 CSRSSCache; // rax
  ULONG v6; // edx
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v6 = IsImpersonating - 1;
    if ( !v6 )
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
      goto LABEL_11;
    }
    if ( v6 != 1 )
      goto LABEL_11;
    CSRSSCache = GetNlsTebCache(0LL);
LABEL_16:
    NlsTebCache = (HANDLE *)CSRSSCache;
    goto LABEL_11;
  }
  IsInteractiveUserProcess = gInteractiveLogonUserProcess;
  if ( gInteractiveLogonUserProcess == -1 )
    IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
  if ( IsInteractiveUserProcess )
  {
    CSRSSCache = GetCSRSSCache();
    goto LABEL_16;
  }
  NlsTebCache = &gNlsProcessLocalCache;
  KeyHandle = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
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
    if ( word_18033A376 )
      UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
  }
LABEL_11:
  v3 = (LCID *)NlsTebCache[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( result == 4096 )
    return 3072;
  return result;
}
