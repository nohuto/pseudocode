/*
 * XREFs of ?OnInvoked@BadgeWindowController@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BadgeWindowController::OnInvoked(BadgeWindowController *this)
{
  __int64 v2; // r8
  int *v3; // r9
  int updated; // eax
  unsigned int v5; // ebx
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v9; // [rsp+30h] [rbp+8h] BYREF
  BOOL v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) != 1;
  updated = BadgeWindowController::UpdateBadgeState((BadgeWindowController *)((char *)this - 8), v10, v2, v3);
  v5 = updated;
  if ( updated >= 0 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
      &v10,
      &v9);
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) == 1 )
    {
      started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
      if ( started < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          499LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)started);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      805LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      496LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)v5);
    return v5;
  }
}
