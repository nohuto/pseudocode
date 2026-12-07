/*
 * XREFs of ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 * Callers:
 *     ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 *     ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 */

void __fastcall SettingsUI::RefreshShowKeyFocusState(SettingsUI *this)
{
  WPARAM v2; // r8
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
  {
    v2 = 65537LL;
    if ( *((_BYTE *)this + 240) )
    {
      v2 = 65538LL;
    }
    SendMessageW(hWnd, 0x127u, v2, 0LL);
  }
}
