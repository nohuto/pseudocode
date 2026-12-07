/*
 * XREFs of ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPropertyControlBase::_OnBaseSize(CPropertyControlBase *this, HWND a2, int a3)
{
  int X; // [rsp+40h] [rbp-28h] BYREF
  int Y; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !a3 && *((_QWORD *)this + 15) )
  {
    (*(void (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, int *))(*(_QWORD *)this + 176LL))(
      this,
      *((_QWORD *)this + 14),
      0LL,
      &X);
    SetWindowPos(*((HWND *)this + 15), 0LL, X, Y, v6 - X, v7 - Y, 0x14u);
  }
  if ( (*((_BYTE *)this + 204) & 2) != 0 )
  {
    CPropertyControlBase::_EnableTooltip(this);
  }
}
