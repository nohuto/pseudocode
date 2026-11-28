/*
 * XREFs of wil::details::ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___::_ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___ @ 0x180223FD0
 * Callers:
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x180227240 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 *     _BadgeWindowController::UpdateBadgePositionAndShowCollapsed_::_1_::dtor$0 @ 0x1802272C2 (_BadgeWindowController--UpdateBadgePositionAndShowCollapsed_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x306,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v1);
  }
}
