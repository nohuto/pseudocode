/*
 * XREFs of ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x18004F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x1800CBFD0 (-_FixZOrder@CZOrderManager@@AEAAJ_N0@Z.c)
 */

void __fastcall CZOrderManager::s_EventHookCB(HWINEVENTHOOK a1, __int64 a2, HWND a3)
{
  HWND DesktopWindow; // rax

  DesktopWindow = (HWND)`CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop;
  if ( !`CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop )
  {
    DesktopWindow = GetDesktopWindow();
    `CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop = (__int64)DesktopWindow;
  }
  if ( a3 == DesktopWindow )
    CZOrderManager::_FixZOrder(CZOrderManager::s_pInstance, 0, 1);
}
