/*
 * XREFs of NlsCheckStaleCache @ 0x1800513CC
 * Callers:
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x1800369B8 (OpenRegistryInternationalKeyWrapper.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180062180 (CreateEventW.c)
 */

void NlsCheckStaleCache()
{
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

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
}
