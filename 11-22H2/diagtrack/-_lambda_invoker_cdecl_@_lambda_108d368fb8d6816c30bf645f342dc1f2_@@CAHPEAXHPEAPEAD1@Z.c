/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_108d368fb8d6816c30bf645f342dc1f2_@@CAHPEAXHPEAPEAD1@Z @ 0x1801030F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_108d368fb8d6816c30bf645f342dc1f2_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        __int64 a2,
        const char **a3,
        char **a4)
{
  const char *v5; // rcx
  __int64 v6; // rax

  if ( (_DWORD)a2 != 1 )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    JUMPOUT(0x180103154LL);
  }
  v5 = *a3;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  *a1 = _strtoi64(v5, 0LL, 0);
  return 0LL;
}
