/*
 * XREFs of ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$21
 *     _winrt::to_hresult_::_1_::catch$22
 *     _winrt::to_hresult_::_1_::catch$23
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     __security_check_cookie
 *     MultiByteToWideChar_0
 */

volatile signed __int32 *__fastcall winrt::to_hstring<char const *,0>(volatile signed __int32 *a1, const CHAR **a2)
{
  const CHAR *v3; // rbp
  __int64 v4; // rsi
  unsigned int v5; // eax
  int cchWideChar; // r14d
  struct winrt::impl::shared_hstring_header *v7; // rbx
  volatile signed __int32 *v9; // [rsp+38h] [rbp-30h] BYREF

  v9 = a1;
  v3 = *a2;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( v3[v4] );
  v5 = MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    v7 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)v5);
    MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, *((LPWSTR *)v7 + 2), cchWideChar);
    v9 = 0LL;
    *(_QWORD *)a1 = v7;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  return a1;
}
