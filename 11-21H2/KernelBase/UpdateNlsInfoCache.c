/*
 * XREFs of UpdateNlsInfoCache @ 0x18003646C
 * Callers:
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x180050BB0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x1800513CC (NlsCheckStaleCache.c)
 *     GetNlsTebCache @ 0x1800516F4 (GetNlsTebCache.c)
 *     GetCSRSSCache @ 0x180051AF8 (GetCSRSSCache.c)
 * Callees:
 *     NlsUpdateCacheInfo @ 0x1800365EC (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x1800369B8 (OpenRegistryInternationalKeyWrapper.c)
 *     GetSystemLocaleHashNode @ 0x18004DADC (GetSystemLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     CsrBasepNlsGetUserInfo @ 0x18007C5B8 (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax
  bool v5; // zf
  __int64 v6; // r8
  HANDLE v7; // rbx
  __int64 v8; // rbx
  int UserInfo; // eax
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_WORD *)(a1 + 1684);
  if ( v2 != 3 )
  {
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    v2 = *(_WORD *)(a1 + 1684);
  }
  if ( v2 != 3 && !*(_WORD *)(a1 + 1686) )
    goto LABEL_15;
  v5 = *(_WORD *)(a1 + 1684) == 1;
  *(_WORD *)(a1 + 1686) = 2;
  if ( !v5 || (UserInfo = CsrBasepNlsGetUserInfo((void *)(a1 + 24)), *(_WORD *)(a1 + 1684) != 1) || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, a1);
    v6 = a2;
    v7 = Handle;
    NlsUpdateCacheInfo(a1 + 24, Handle, v6);
    if ( *(_WORD *)(a1 + 1684) == 3 )
    {
      if ( v7 )
        NtClose(v7);
    }
  }
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
LABEL_20:
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
    goto LABEL_12;
  }
  v8 = gpOneCustomHashNode;
  _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(a1 + 26)));
  if ( !v8 )
    gpOneCustomHashNode = 0LL;
  if ( !*(_QWORD *)(a1 + 16) )
    goto LABEL_20;
LABEL_12:
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 1686), 0, 2);
  if ( *(_WORD *)(a1 + 1684) != 3 )
LABEL_15:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
