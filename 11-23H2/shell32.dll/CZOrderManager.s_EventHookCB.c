/*
 * XREFs of ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z
 */

void __fastcall CZOrderManager::s_EventHookCB(HWINEVENTHOOK hWinEventHook, DWORD event, HWND hwnd, LONG idObject)
{
  HWND DesktopWindow; // rax

  DesktopWindow = (HWND)`CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop;
  if ( !`CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop )
  {
    DesktopWindow = GetDesktopWindow();
    `CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop = (__int64)DesktopWindow;
  }
  if ( hwnd == DesktopWindow )
  {
    CZOrderManager::_FixZOrder(CZOrderManager::s_pInstance, 0, 1);
  }
}
