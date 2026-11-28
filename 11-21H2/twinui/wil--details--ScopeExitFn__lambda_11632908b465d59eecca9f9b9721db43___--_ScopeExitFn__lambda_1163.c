/*
 * XREFs of wil::details::ScopeExitFn__lambda_11632908b465d59eecca9f9b9721db43___::_ScopeExitFn__lambda_11632908b465d59eecca9f9b9721db43___ @ 0x18014A59C
 * Callers:
 *     __lambda_cc8a3efdab90d844a476fbcb7837f070_::operator()_::_1_::dtor$0 @ 0x18014C254 (__lambda_cc8a3efdab90d844a476fbcb7837f070_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_11632908b465d59eecca9f9b9721db43___::_ScopeExitFn__lambda_11632908b465d59eecca9f9b9721db43___(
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
        (void *)0x50F,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
