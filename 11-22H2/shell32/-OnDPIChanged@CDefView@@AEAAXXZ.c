/*
 * XREFs of ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1803729C8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x1801B2B40 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 */

void __fastcall CDefView::OnDPIChanged(CDefView *this)
{
  int v2; // eax
  __int64 v3; // rcx

  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 169) + 232LL))(
    *((_QWORD *)this + 169),
    L"Explorer");
  v2 = *((_DWORD *)this + 216);
  if ( (v2 & 0x10000000) == 0 )
  {
    v3 = *((_QWORD *)this + 169);
    *((_DWORD *)this + 216) = v2 | 0x4000000;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
    *((_DWORD *)this + 216) &= ~0x4000000u;
  }
}
