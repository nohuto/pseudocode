/*
 * XREFs of ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x180129EE8
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$21 @ 0x1802433D4 (_winrt--to_hresult_--_1_--catch$21.c)
 *     _winrt::to_hresult_::_1_::catch$22 @ 0x1802434BB (_winrt--to_hresult_--_1_--catch$22.c)
 *     _winrt::to_hresult_::_1_::catch$23 @ 0x1802435A2 (_winrt--to_hresult_--_1_--catch$23.c)
 * Callees:
 *     MultiByteToWideChar_0 @ 0x180010367 (MultiByteToWideChar_0.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18012F438 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::to_hstring<char const *,0>(
        struct winrt::impl::shared_hstring_header **a1,
        const CHAR **a2)
{
  const CHAR *v2; // rbp
  __int64 v3; // rsi
  struct winrt::impl::shared_hstring_header *v4; // rbx
  unsigned int v6; // eax
  unsigned int v7; // edx
  int cchWideChar; // r14d
  struct winrt::impl::shared_hstring_header **result; // rax

  v2 = *a2;
  v3 = -1LL;
  v4 = 0LL;
  do
    ++v3;
  while ( v2[v3] );
  v6 = MultiByteToWideChar_0(0xFDE9u, 0, v2, v3, 0LL, 0);
  cchWideChar = v6;
  if ( v6 )
  {
    v4 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)v6, v7);
    MultiByteToWideChar_0(0xFDE9u, 0, v2, v3, *((LPWSTR *)v4 + 2), cchWideChar);
  }
  result = a1;
  *a1 = v4;
  return result;
}
