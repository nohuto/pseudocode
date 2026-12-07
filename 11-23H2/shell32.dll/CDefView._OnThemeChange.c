/*
 * XREFs of ?_OnThemeChange@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 169) + 232LL))(
    *((_QWORD *)this + 169),
    L"Explorer");
  CDefView::_ReloadView((__int64)this, 6);
}
