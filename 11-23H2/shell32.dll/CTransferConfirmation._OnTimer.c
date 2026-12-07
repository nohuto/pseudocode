/*
 * XREFs of ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTransferConfirmation::_OnTimer(CTransferConfirmation *this, HWND a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 13);
  if ( v4 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    *((_DWORD *)this + 32) = 2;
    EndDialog(a2, 4LL);
  }
  return 0LL;
}
