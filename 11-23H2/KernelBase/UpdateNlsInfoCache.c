/*
 * XREFs of UpdateNlsInfoCache @ 0x18005C980
 * Callers:
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     GetCSRSSCache @ 0x180039F64 (GetCSRSSCache.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18005CAFC (OpenRegistryInternationalKeyWrapper.c)
 *     NlsUpdateCacheInfo @ 0x18005CB9C (NlsUpdateCacheInfo.c)
 *     CsrBasepNlsGetUserInfo @ 0x18005D218 (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, unsigned int a2)
{
  bool v4; // zf
  HANDLE v5; // rbx
  __int64 v6; // rbx
  int UserInfo; // eax
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 1684) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *(_WORD *)(a1 + 1684) != 3 && !*(_WORD *)(a1 + 1686) )
    goto LABEL_17;
  v4 = *(_WORD *)(a1 + 1684) == 1;
  *(_WORD *)(a1 + 1686) = 2;
  if ( !v4 || (UserInfo = CsrBasepNlsGetUserInfo((void *)(a1 + 24)), *(_WORD *)(a1 + 1684) != 1) || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, a1);
    v5 = Handle;
    NlsUpdateCacheInfo(a1 + 24, Handle, a2);
    if ( *(_WORD *)(a1 + 1684) == 3 )
    {
      if ( v5 )
        NtClose(v5);
    }
  }
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v6 = gpOneCustomHashNode;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((const wchar_t *)(a1 + 26), 0));
    if ( !v6 && gpOneCustomHashNode )
      gpOneCustomHashNode = 0LL;
  }
  if ( !*(_QWORD *)(a1 + 16) )
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 1686), 0, 2);
  if ( *(_WORD *)(a1 + 1684) != 3 )
LABEL_17:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
