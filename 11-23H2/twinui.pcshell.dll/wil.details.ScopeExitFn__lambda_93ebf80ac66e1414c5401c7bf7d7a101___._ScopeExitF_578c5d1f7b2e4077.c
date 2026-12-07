/*
 * XREFs of wil::details::ScopeExitFn__lambda_93ebf80ac66e1414c5401c7bf7d7a101___::_ScopeExitFn__lambda_93ebf80ac66e1414c5401c7bf7d7a101___
 * Callers:
 *     ?RecoverViews@WindowEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z
 *     _WindowEventDispatcher::RecoverViews_::_1_::dtor$5
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::ScopeExitFn__lambda_93ebf80ac66e1414c5401c7bf7d7a101___::_ScopeExitFn__lambda_93ebf80ac66e1414c5401c7bf7d7a101___(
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
        2000LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
