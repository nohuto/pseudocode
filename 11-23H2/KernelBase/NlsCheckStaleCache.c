/*
 * XREFs of NlsCheckStaleCache @ 0x180039B10
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18005CAFC (OpenRegistryInternationalKeyWrapper.c)
 */

__int64 NlsCheckStaleCache()
{
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  result = (__int64)gNlsProcessLocalCache;
  KeyHandle = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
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
    result = (unsigned __int16)word_180378416;
    if ( word_180378416 )
      return UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
  }
  return result;
}
