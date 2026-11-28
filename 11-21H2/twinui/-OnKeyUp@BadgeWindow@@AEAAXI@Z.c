/*
 * XREFs of ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x180207710
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802085C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1802072F0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

void __fastcall BadgeWindow::OnKeyUp(BadgeWindow *this, int a2)
{
  if ( BadgeWindow::IsVisible((HWND *)this) && a2 == 32 && *((_DWORD *)this + 29) == 32 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
  *((_DWORD *)this + 29) = 0;
}
