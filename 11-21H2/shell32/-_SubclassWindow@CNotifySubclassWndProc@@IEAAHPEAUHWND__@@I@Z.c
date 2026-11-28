/*
 * XREFs of ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x18005B050
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180059BF0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x1805C47B0 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x18005C0E8 (SetWindowSubclass.c)
 */

BOOL __fastcall CNotifySubclassWndProc::_SubclassWindow(DWORD_PTR dwRefData, HWND hWnd)
{
  BOOL result; // eax

  result = SetWindowSubclass(hWnd, CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL, dwRefData);
  if ( result )
  {
    *(_DWORD *)(dwRefData + 16) = 1124;
    *(_DWORD *)(dwRefData + 20) = 1124;
  }
  return result;
}
