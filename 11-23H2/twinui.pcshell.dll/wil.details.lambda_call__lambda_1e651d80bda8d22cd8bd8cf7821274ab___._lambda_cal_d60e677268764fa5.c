/*
 * XREFs of wil::details::lambda_call__lambda_1e651d80bda8d22cd8bd8cf7821274ab___::_lambda_call__lambda_1e651d80bda8d22cd8bd8cf7821274ab___
 * Callers:
 *     ?SwitchTo@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 *     _CApplicationViewManager::SwitchTo_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_1e651d80bda8d22cd8bd8cf7821274ab___::_lambda_call__lambda_1e651d80bda8d22cd8bd8cf7821274ab___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)a1 + 56LL))(**(_QWORD **)a1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        719LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
