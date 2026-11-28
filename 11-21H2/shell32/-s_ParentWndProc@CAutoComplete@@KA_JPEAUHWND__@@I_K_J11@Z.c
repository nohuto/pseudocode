/*
 * XREFs of ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1804202F0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800AFE04 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

LRESULT __fastcall CAutoComplete::s_ParentWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  LPARAM v6; // rsi
  WPARAM v7; // rdi
  UINT v8; // ebp
  HWND v9; // r14
  DWORD TickCount; // eax
  unsigned int v12; // ecx

  v6 = lParam;
  v7 = wParam;
  v8 = uMsg;
  v9 = hWnd;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  switch ( uMsg )
  {
    case 2u:
      RemoveWindowSubclass(hWnd, CAutoComplete::s_ParentWndProc, 0LL);
      break;
    case 5u:
      goto LABEL_19;
    case 6u:
      if ( (_WORD)wParam )
        break;
LABEL_19:
      CAutoComplete::_HideDropDown((CAutoComplete *)dwRefData);
      break;
    case 0x47u:
      TickCount = GetTickCount();
      v12 = TickCount - dword_18075BF48;
      dword_18075BF48 = TickCount;
      if ( v12 > 0x64 && (*(_BYTE *)(v6 + 32) & 4) == 0 && IsWindowVisible(*(HWND *)(dwRefData + 1280)) )
        SetWindowPos(*(HWND *)(dwRefData + 1280), 0LL, 0, 0, 0, 0, 0x13u);
      break;
    case 0x86u:
      if ( *(_DWORD *)(dwRefData + 1368) )
        return 0LL;
      break;
    case 0x201u:
    case 0x204u:
    case 0x207u:
    case 0x216u:
      goto LABEL_19;
  }
  lParam = v6;
  wParam = v7;
  uMsg = v8;
  hWnd = v9;
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
