/*
 * XREFs of ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18011BD8C
 * Callers:
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x180117D54 (--Hwinrt@@YA-AUhstring@0@AEBU10@0@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z @ 0x18014E994 (--Hwinrt@@YA-AUhstring@0@AEBU10@PEBG@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z @ 0x18014E9EC (--Hwinrt@@YA-AUhstring@0@PEBGAEBU10@@Z.c)
 * Callees:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18006230C (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x18010A3B0 (memcpy_s_0.c)
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::impl::concat_hstring(
        struct winrt::impl::shared_hstring_header **a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl *v6; // rcx
  struct winrt::impl::shared_hstring_header *v7; // rbx
  struct winrt::impl::shared_hstring_header **v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = a1;
  v6 = (winrt::impl *)(unsigned int)(*(_DWORD *)(a3 + 8) + *(_DWORD *)(a2 + 8));
  if ( (_DWORD)v6 )
  {
    v7 = winrt::impl::precreate_hstring_on_heap(v6);
    memcpy_s_0(*((void *const *)v7 + 2), 2LL * *(_QWORD *)(a2 + 8), *(const void *const *)a2, 2LL * *(_QWORD *)(a2 + 8));
    memcpy_s_0(
      (void *const)(*((_QWORD *)v7 + 2) + 2LL * *(_QWORD *)(a2 + 8)),
      2LL * *(_QWORD *)(a3 + 8),
      *(const void *const *)a3,
      2LL * *(_QWORD *)(a3 + 8));
    v9 = 0LL;
    *a1 = v7;
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v9);
  }
  else
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  return a1;
}
