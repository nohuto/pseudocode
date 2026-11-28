/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ @ 0x1800E4B64
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180060710 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  HWND v4; // rcx

  v2 = 0;
  v3 = *((_QWORD *)this + 106);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 18LL, 0LL, 0LL);
  if ( *((_QWORD *)this + 155) && (*((_DWORD *)this + 202) & 0x40000) != 0 )
  {
    v4 = (HWND)*((_QWORD *)this + 81);
    if ( v4 )
      SetFocus(v4);
    LOBYTE(v2) = GetKeyState(16) >= 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 155) + 88LL))(*((_QWORD *)this + 155), v2);
  }
}
