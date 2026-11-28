/*
 * XREFs of ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x1801B3A64
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x1801B2FB0 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 */

void __fastcall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 169) + 232LL))(
    *((_QWORD *)this + 169),
    L"Explorer");
  CDefView::_ReloadView((__int64)this, 6u);
}
