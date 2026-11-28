/*
 * XREFs of ?_OnSwitch@CTransferConfirmation@@AEAAXXZ @ 0x1804EB004
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x1804EA398 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CTransferConfirmation::_OnSwitch(CTransferConfirmation *this)
{
  __int64 v1; // rcx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 50);
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v1 + 48LL))(v1, &hWnd) >= 0 )
      SetForegroundWindow(hWnd);
  }
}
