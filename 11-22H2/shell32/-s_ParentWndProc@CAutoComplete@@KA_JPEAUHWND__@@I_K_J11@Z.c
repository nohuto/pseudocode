/*
 * XREFs of ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1804A5340
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x1801133CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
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
  char IsEnabled; // al
  HWND v14; // rcx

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
      goto LABEL_22;
    case 6u:
      if ( (_WORD)wParam )
        break;
LABEL_22:
      CAutoComplete::_HideDropDown((CAutoComplete *)dwRefData);
      break;
    case 0x47u:
      TickCount = GetTickCount();
      v12 = TickCount - dword_180826778;
      dword_180826778 = TickCount;
      if ( v12 > 0x64 && (*(_BYTE *)(v6 + 32) & 4) == 0 && IsWindowVisible(*(HWND *)(dwRefData + 1280)) )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl);
        v14 = *(HWND *)(dwRefData + 1280);
        if ( IsEnabled )
          SetWindowPos(v14, 0LL, 0, 0, 0, 0, 0x213u);
        else
          SetWindowPos(v14, 0LL, 0, 0, 0, 0, 0x13u);
      }
      break;
    case 0x86u:
      if ( *(_DWORD *)(dwRefData + 1416) )
        return 0LL;
      break;
    case 0x201u:
    case 0x204u:
    case 0x207u:
    case 0x216u:
      goto LABEL_22;
  }
  lParam = v6;
  wParam = v7;
  uMsg = v8;
  hWnd = v9;
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
