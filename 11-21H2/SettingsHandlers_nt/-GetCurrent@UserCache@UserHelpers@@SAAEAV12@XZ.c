/*
 * XREFs of ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x180218BF0
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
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
      qword_180348560 = 7LL;
      qword_180348518 = 0LL;
      xmmword_180348570 = 0LL;
      `UserHelpers::UserCache::GetCurrent'::`2'::userCache = &UserHelpers::UserCache::`vftable';
      qword_180348520 = 0LL;
      qword_180348530 = 0LL;
      qword_180348580 = 0LL;
      byte_180348528 = 0;
      dword_18034852C = 0;
      qword_180348538 = 0LL;
      qword_180348540 = 0LL;
      qword_180348558 = 0LL;
      word_180348548 = 0;
      qword_180348568 = 0LL;
      *((_QWORD *)&xmmword_180348570 + 1) = 0LL;
      qword_180348588 = 0LL;
      xmmword_180348590 = 0LL;
      xmmword_1803485A0 = 0LL;
      atexit(`UserHelpers::UserCache::GetCurrent'::`2'::`dynamic atexit destructor for 'userCache'');
      Init_thread_footer(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    }
  }
  return (struct UserHelpers::UserCache *)&`UserHelpers::UserCache::GetCurrent'::`2'::userCache;
}
