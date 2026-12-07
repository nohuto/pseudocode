/*
 * XREFs of wil::details::lambda_call__lambda_d7b889f00800c56d2c67f3f2c35d2843___::_lambda_call__lambda_d7b889f00800c56d2c67f3f2c35d2843___
 * Callers:
 *     _UwpWindowEventDispatcher::RecoverViews_::_1_::dtor$5
 *     sub_1802F6078
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::lambda_call__lambda_d7b889f00800c56d2c67f3f2c35d2843___::_lambda_call__lambda_d7b889f00800c56d2c67f3f2c35d2843___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 344LL))(**(_QWORD **)a1, 0LL);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2273LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
