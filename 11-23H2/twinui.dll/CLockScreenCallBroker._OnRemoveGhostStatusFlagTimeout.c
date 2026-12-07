/*
 * XREFs of ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ
 * Callers:
 *     ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout(HWND *this)
{
  HWND v2; // rcx

  KillTimer(this[11], 2uLL);
  v2 = this[40];
  if ( v2 )
  {
    (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v2 + 296LL))(v2, 1LL);
  }
}
