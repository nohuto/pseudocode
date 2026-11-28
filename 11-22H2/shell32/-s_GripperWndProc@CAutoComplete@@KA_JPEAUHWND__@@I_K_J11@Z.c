/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801C9090
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1804A152C (-_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x1804A1844 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x18068B43C (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CAutoComplete::s_GripperWndProc(
        HWND hWnd,
        UINT uMsg,
        HDC wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  LPARAM v6; // r15
  HDC v7; // r14
  UINT v8; // edi
  HWND v9; // rbx
  HWND v10; // rcx
  BOOL v11; // edi
  HTHEME WindowTheme; // rax
  CAutoComplete *v14; // rcx
  int v15; // ebx
  tagPAINTSTRUCT hdc; // [rsp+30h] [rbp-59h] BYREF
  HWND hWnda; // [rsp+78h] [rbp-11h]
  tagRECT Rect; // [rsp+80h] [rbp-9h] BYREF

  v6 = lParam;
  v7 = wParam;
  v8 = uMsg;
  v9 = hWnd;
  if ( dwRefData )
  {
    switch ( uMsg )
    {
      case 2u:
        RemoveWindowSubclass(hWnd, CAutoComplete::s_GripperWndProc, 0LL);
        break;
      case 0xFu:
        goto LABEL_7;
      case 0x14u:
        return 1LL;
      case 0x84u:
        return -1LL;
      case 0x318u:
LABEL_7:
        CPrintClientStruct::CPrintClientStruct(&hdc, hWnd, wParam);
        v10 = *(HWND *)(dwRefData + 1296);
        v11 = v10 && IsWindowVisible(v10);
        GetClientRect(v9, &Rect);
        WindowTheme = GetWindowTheme(v9);
        if ( WindowTheme )
        {
          CAutoComplete::_DrawThemedGrip((CAutoComplete *)dwRefData, hdc.hdc, &Rect, WindowTheme, v11);
        }
        else
        {
          v15 = 0;
          if ( (*(_BYTE *)(dwRefData + 1324) & 1) != 0 )
          {
            v15 = SetMapMode(hdc.hdc, 8);
            SetWindowOrgEx(hdc.hdc, 0, 0, 0LL);
            SetWindowExtEx(hdc.hdc, 1, 1, 0LL);
            SetViewportOrgEx(hdc.hdc, 0, Rect.bottom - Rect.top, 0LL);
            SetViewportExtEx(hdc.hdc, 1, -1, 0LL);
          }
          CAutoComplete::_DrawGrip(v14, hdc.hdc, &Rect, v11);
          if ( v15 )
          {
            SetViewportOrgEx(hdc.hdc, 0, 0, 0LL);
            SetViewportExtEx(hdc.hdc, 1, 1, 0LL);
            SetMapMode(hdc.hdc, v15);
          }
        }
        if ( hdc.fRestore )
          EndPaint(hWnda, &hdc);
        return 1LL;
    }
    lParam = v6;
    wParam = v7;
    uMsg = v8;
    hWnd = v9;
  }
  return DefSubclassProc(hWnd, uMsg, (WPARAM)wParam, lParam);
}
