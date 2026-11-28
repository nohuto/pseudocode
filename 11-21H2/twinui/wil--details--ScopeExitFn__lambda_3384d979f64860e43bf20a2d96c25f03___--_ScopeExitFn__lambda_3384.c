/*
 * XREFs of wil::details::ScopeExitFn__lambda_3384d979f64860e43bf20a2d96c25f03___::_ScopeExitFn__lambda_3384d979f64860e43bf20a2d96c25f03___ @ 0x1801906DC
 * Callers:
 *     __lambda_09b0bc6453cb4877475a3bd52b6f6c33_::operator()_::_1_::dtor$0 @ 0x180190CC0 (__lambda_09b0bc6453cb4877475a3bd52b6f6c33_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_3384d979f64860e43bf20a2d96c25f03___::_ScopeExitFn__lambda_3384d979f64860e43bf20a2d96c25f03___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 344LL))(**(_QWORD **)a1, 0LL);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DC,
        (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v1);
  }
}
