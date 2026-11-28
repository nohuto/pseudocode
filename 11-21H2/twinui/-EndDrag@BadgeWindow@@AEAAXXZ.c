/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x180206F9C
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x180206C30 (-CancelDrag@BadgeWindow@@UEAAXXZ.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x180207764 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802085C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1802071F0 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall BadgeWindow::EndDrag(BadgeWindow *this)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(__int64, __int64); // rbx
  __int64 Rect; // rax
  int v4; // eax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_QWORD *)this + 4);
  *((_BYTE *)this + 112) = 0;
  v2 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 32LL);
  Rect = BadgeWindow::GetRect(this, v5);
  v4 = v2(v1, Rect);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20D,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v4);
}
