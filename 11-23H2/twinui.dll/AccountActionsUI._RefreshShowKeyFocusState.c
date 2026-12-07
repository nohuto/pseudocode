/*
 * XREFs of ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z
 * Callers:
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 *     ?Show@AccountActionsUI@@QEAAJXZ
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 */

void __fastcall AccountActionsUI::_RefreshShowKeyFocusState(AccountActionsUI *this)
{
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
  {
    SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
  }
}
