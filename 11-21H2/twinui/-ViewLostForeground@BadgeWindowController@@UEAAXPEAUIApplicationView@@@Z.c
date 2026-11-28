/*
 * XREFs of ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18020B990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x180209AE0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18020A23C (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18020AFA4 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

void __fastcall BadgeWindowController::ViewLostForeground(BadgeWindowController *this, struct IUnknown *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView((struct IUnknown **)this, a2)
    && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v3 = BadgeWindowController::DetachFromTargetView(this);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 49);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
