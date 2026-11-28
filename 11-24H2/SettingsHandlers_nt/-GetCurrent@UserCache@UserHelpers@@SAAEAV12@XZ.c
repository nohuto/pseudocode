/*
 * XREFs of ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x1802927A8
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x1802948E8 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     _Init_thread_footer @ 0x180061348 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800613B0 (_Init_thread_header.c)
 */

struct UserHelpers::UserCache *UserHelpers::UserCache::GetCurrent(void)
{
  if ( __TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                  + (unsigned int)tls_index)
                                                                                + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    if ( __TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA == -1 )
    {
      qword_18040DD90 = 7LL;
      qword_18040DD48 = 0LL;
      *(_OWORD *)&xmmword_18040DDA0 = 0LL;
      `UserHelpers::UserCache::GetCurrent'::`2'::userCache = (__int64)&UserHelpers::UserCache::`vftable';
      qword_18040DD50 = 0LL;
      qword_18040DD60 = 0LL;
      xmmword_18040DD78 = 0LL;
      qword_18040DDB0 = 0LL;
      byte_18040DD58 = 0;
      dword_18040DD5C = 0;
      qword_18040DD68 = 0LL;
      qword_18040DD70 = 0LL;
      qword_18040DD88 = 0LL;
      LOWORD(xmmword_18040DD78) = 0;
      qword_18040DD98 = 0LL;
      *(&xmmword_18040DDA0 + 1) = 0LL;
      qword_18040DDB8 = 0LL;
      xmmword_18040DDC0 = 0LL;
      xmmword_18040DDD0 = 0LL;
      atexit(`UserHelpers::UserCache::GetCurrent'::`2'::`dynamic atexit destructor for 'userCache'');
      Init_thread_footer(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    }
  }
  return (struct UserHelpers::UserCache *)&`UserHelpers::UserCache::GetCurrent'::`2'::userCache;
}
