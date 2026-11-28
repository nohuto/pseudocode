/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7e33c19f20c6d9d93f589eea70268479_@@CAHPEAXHPEAPEAD1@Z @ 0x180103160
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        __int64 a2,
        const char **a3,
        char **a4)
{
  const char *v5; // rcx
  __int64 v6; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 != 1 )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8C,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v8);
  }
  v5 = *a3;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  *a1 = _strtoi64(v5, 0LL, 0);
  return 0LL;
}
