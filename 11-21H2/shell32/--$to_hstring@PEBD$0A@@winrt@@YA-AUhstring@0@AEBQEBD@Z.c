/*
 * XREFs of ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x180210528
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$21 @ 0x18021717D (_winrt--to_hresult_--_1_--catch$21.c)
 *     _winrt::to_hresult_::_1_::catch$22 @ 0x180217225 (_winrt--to_hresult_--_1_--catch$22.c)
 *     _winrt::to_hresult_::_1_::catch$23 @ 0x1802172CD (_winrt--to_hresult_--_1_--catch$23.c)
 * Callees:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18003332C (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003BEEC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     MultiByteToWideChar_0 @ 0x18010AD65 (MultiByteToWideChar_0.c)
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::to_hstring<char const *,0>(
        struct winrt::impl::shared_hstring_header **a1,
        const CHAR **a2)
{
  const CHAR *v3; // rbp
  __int64 v4; // rsi
  unsigned int v5; // eax
  const char *v6; // rdx
  int cchWideChar; // r14d
  struct winrt::impl::shared_hstring_header *v8; // rbx
  struct winrt::impl::shared_hstring_header **v10; // [rsp+30h] [rbp-28h] BYREF

  v10 = a1;
  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  v5 = MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    v8 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)v5, v6);
    MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, *((LPWSTR *)v8 + 2), cchWideChar);
    v10 = 0LL;
    *a1 = v8;
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v10);
  }
  else
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  return a1;
}
