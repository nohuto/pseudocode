/*
 * XREFs of ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0
 * Callers:
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x18021BF94 (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@.c)
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x18021C100 (-RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x18021C26C (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x18021DE60 (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
 *     ??R_lambda_53b25d77629ff174c37fc44f14a1bac4_@@QEBA_NXZ @ 0x180218448 (--R_lambda_53b25d77629ff174c37fc44f14a1bac4_@@QEBA_NXZ.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18021886C (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x180218BF0 (-GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ.c)
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180219280 (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall UserHelpers::GetHKUForCurrentOnlyUser(_QWORD *a1)
{
  struct UserHelpers::UserCache *Current; // rdi
  __int64 v3; // r14
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int64 v8; // rcx

  Current = UserHelpers::UserCache::GetCurrent();
  v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA > *(_DWORD *)(v3 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA);
    if ( __TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA == -1 )
    {
      `UserHelpers::UserCache::IsValid'::`2'::notWarmbloodUser = _lambda_53b25d77629ff174c37fc44f14a1bac4_::operator()(v8);
      Init_thread_footer(&__TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA);
    }
  }
  if ( `UserHelpers::UserCache::IsValid'::`2'::notWarmbloodUser && *((int *)Current + 7) > 0 )
  {
    if ( !*((_BYTE *)Current + 24) )
      UserHelpers::UserCache::Initialize(Current);
    AcquireSRWLockShared((PSRWLOCK)Current + 4);
    v5 = (_QWORD *)*((_QWORD *)Current + 11);
    if ( v5 && *v5 )
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      v6 = *((_QWORD *)Current + 12);
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      *a1 = *((_QWORD *)Current + 11);
      a1[1] = *((_QWORD *)Current + 12);
      if ( Current != (struct UserHelpers::UserCache *)-32LL )
        ReleaseSRWLockShared((PSRWLOCK)Current + 4);
      return a1;
    }
    if ( Current != (struct UserHelpers::UserCache *)-32LL )
      ReleaseSRWLockShared((PSRWLOCK)Current + 4);
  }
  if ( __TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA > *(_DWORD *)(v3 + 4) )
  {
    Init_thread_header(&__TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA);
    if ( __TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA == -1 )
    {
      UserHelpers::UserCache::CacheForUser(
        (__int64)&`UserHelpers::UserCache::GetCachedForProcess'::`2'::cachedForProcess,
        0LL);
      atexit(`UserHelpers::UserCache::GetCachedForProcess'::`2'::`dynamic atexit destructor for 'cachedForProcess'');
      Init_thread_footer(&__TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA);
    }
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( qword_1803484F8 )
    _InterlockedIncrement((volatile signed __int32 *)(qword_1803484F8 + 8));
  *a1 = qword_1803484F0;
  a1[1] = qword_1803484F8;
  return a1;
}
