/*
 * XREFs of DDEHandleMsgs @ 0x1805DD7A4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1805DCEE0 (-_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1805DD120 (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805DD2D4 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall DDEHandleMsgs(HWND a1, HWND a2, HWND a3, void *lParam)
{
  LRESULT result; // rax
  HWND v5; // rdx

  switch ( (_DWORD)a2 )
  {
    case 0x3E0:
      return _HandleDDEInitiateAndAck(a1, (int)a2, a3, (LPARAM)lParam);
    case 0x3E1:
      return _HandleDDETerminate(a1, 0x3E1u, a3, (LPARAM)lParam);
    case 0x3E2:
    case 0x3E3:
      return _ForwardDDEMsgs(a1, g_hwndDDEML, (UINT)a2, (WPARAM)a3, (LPARAM)lParam, 0);
    case 0x3E4:
      return _HandleDDEInitiateAndAck(a1, (int)a2, a3, (LPARAM)lParam);
  }
  if ( (_DWORD)a2 != 997 )
  {
    if ( (_DWORD)a2 != 998 && (_DWORD)a2 != 999 )
    {
      if ( (_DWORD)a2 == 1000 )
        return _HandleDDEExecute(a1, a2, 0x3E8u, a3, lParam);
      else
        return 0LL;
    }
    return _ForwardDDEMsgs(a1, g_hwndDDEML, (UINT)a2, (WPARAM)a3, (LPARAM)lParam, 0);
  }
  v5 = g_hwndDDEML;
  result = 0LL;
  if ( a3 == g_hwndDDEML )
  {
    v5 = g_hwndClient;
  }
  else if ( a3 != g_hwndClient )
  {
    return result;
  }
  return _ForwardDDEMsgs(a1, v5, 0x3E5u, (WPARAM)a3, (LPARAM)lParam, 0);
}
