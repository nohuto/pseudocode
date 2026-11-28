/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x180207764
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802085C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x180206F9C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::OnLButtonUp(BadgeWindow *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 112) )
  {
    BadgeWindow::EndDrag(this);
  }
  else if ( *((_BYTE *)this + 120) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x242,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)(unsigned int)v2);
  }
  *(_QWORD *)((char *)this + 124) = 0LL;
  *((_BYTE *)this + 120) = 0;
  if ( GetCapture() == *((HWND *)this + 3) )
    ReleaseCapture();
}
