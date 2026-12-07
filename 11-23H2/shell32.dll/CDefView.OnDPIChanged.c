/*
 * XREFs of ?OnDPIChanged@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z
 *     _guard_xfg_dispatch_icall_nop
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
