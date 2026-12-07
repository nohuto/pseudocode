/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  HWND v4; // rcx
  bool v5; // bl
  bool v6; // al

  v2 = 0;
  v3 = *((_QWORD *)this + 113);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 18LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 158) && (*((_DWORD *)this + 216) & 0x40000) != 0 )
  {
    v4 = (HWND)*((_QWORD *)this + 88);
    if ( v4 )
    {
      SetFocus(v4);
    }
    v5 = GetKeyState(16) < 0;
    v6 = GetKeyState(17) < 0;
    if ( !v5 || v6 )
    {
      v2 = 1;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 158) + 88LL))(*((_QWORD *)this + 158), v2);
  }
}
