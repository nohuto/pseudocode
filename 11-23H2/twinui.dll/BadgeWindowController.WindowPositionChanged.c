/*
 * XREFs of ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ
 */

void __fastcall BadgeWindowController::WindowPositionChanged(
        BadgeWindowController *this,
        struct IUnknown *a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 40) && BadgeWindowController::IsTargetView(this, a2, a3, a4) )
  {
    updated = BadgeWindowController::UpdateBadgePositionAndShowCollapsed(this, v5, v6, v7);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        132LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)updated);
    }
  }
}
