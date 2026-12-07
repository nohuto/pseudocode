/*
 * XREFs of wil::details::ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___::_ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___
 * Callers:
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ
 *     _BadgeWindowController::UpdateBadgePositionAndShowCollapsed_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___::_ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 32LL))(*(_QWORD *)(*(_QWORD *)a1 + 24LL));
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        774LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
