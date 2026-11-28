/*
 * XREFs of ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x180245600
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180247D44 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     atexit @ 0x18000CE7C (atexit.c)
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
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
      `UserHelpers::UserCache::GetCurrent'::`2'::userCache = &UserHelpers::UserCache::`vftable';
      xmmword_1803961E0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
      xmmword_1803961F0 = 0LL;
      qword_1803961B0 = 0LL;
      qword_180396200 = 0LL;
      xmmword_180396220 = 0LL;
      qword_180396198 = 0LL;
      qword_1803961A0 = 0LL;
      byte_1803961A8 = 0;
      dword_1803961AC = 0;
      qword_1803961B8 = 0LL;
      xmmword_1803961C0 = 0LL;
      qword_1803961D8 = 0LL;
      *((_QWORD *)&xmmword_1803961F0 + 1) = 0LL;
      qword_180396208 = 0LL;
      xmmword_180396210 = 0LL;
      atexit(`UserHelpers::UserCache::GetCurrent'::`2'::`dynamic atexit destructor for 'userCache'');
      Init_thread_footer(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    }
  }
  return (struct UserHelpers::UserCache *)&`UserHelpers::UserCache::GetCurrent'::`2'::userCache;
}
