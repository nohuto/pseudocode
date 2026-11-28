/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@BadgeWindowController@@UEAAXXZ @ 0x18020B600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindowController::TryMoveForegroundToBadgeWindow(BadgeWindowController *this)
{
  __int64 v1; // rcx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 4) )
  {
    v1 = *((_QWORD *)this + 3);
    if ( v1 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x141,
          (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v2);
    }
  }
}
