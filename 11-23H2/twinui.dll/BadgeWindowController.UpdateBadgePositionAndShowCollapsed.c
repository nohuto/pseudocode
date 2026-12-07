/*
 * XREFs of ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___::_ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::UpdateBadgePositionAndShowCollapsed(
        BadgeWindowController *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int updated; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v9 = this;
  v10 = 1;
  updated = BadgeWindowController::UpdateBadgeState(this, 0, a3, a4);
  v6 = updated;
  if ( updated < 0 )
  {
    v7 = 776LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
    wil::details::ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___::_ScopeExitFn__lambda_d823bde11746c9402944fffe21798693___(v9);
    return v6;
  }
  updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3));
  v6 = updated;
  if ( updated < 0 )
  {
    v7 = 777LL;
    goto LABEL_5;
  }
  return 0LL;
}
