/*
 * XREFs of ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x18036E8B8
 * Callers:
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x18036E2A8 (-Show@AccountActionsUI@@QEAAJXZ.c)
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18036E63C (-_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F3E64 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall AccountActionsUI::_RefreshShowKeyFocusState(AccountActionsUI *this)
{
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
}
