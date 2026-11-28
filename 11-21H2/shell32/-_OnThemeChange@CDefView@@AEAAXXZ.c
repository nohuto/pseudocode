/*
 * XREFs of ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x18024132C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x180231A90 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 */

void __fastcall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 166) + 232LL))(
    *((_QWORD *)this + 166),
    L"Explorer");
  CDefView::_ReloadView((__int64)this, 6u);
}
