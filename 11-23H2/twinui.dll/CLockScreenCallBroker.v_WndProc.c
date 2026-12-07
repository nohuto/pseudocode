/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z
 */

LRESULT __fastcall CLockScreenCallBroker::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  if ( a3 == 275 )
  {
    if ( (_DWORD)a4 == 1 )
    {
      CLockScreenCallBroker::_ResetCallState((__int64)(this - 10), 3);
    }
    else if ( (_DWORD)a4 == 2 )
    {
      CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout(this - 10);
    }
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
