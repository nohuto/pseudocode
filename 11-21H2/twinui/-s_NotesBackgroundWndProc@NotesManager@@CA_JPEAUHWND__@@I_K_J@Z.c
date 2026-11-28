/*
 * XREFs of ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ECF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA358 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1-close@23@SAX0@ZU-$in.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802CC2B8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 */

// Hidden C++ exception states: #wind=3
LRESULT __fastcall NotesManager::s_NotesBackgroundWndProc(HWND hWnd, UINT Msg, WPARAM wParam, unsigned __int64 lParam)
{
  LONG_PTR WindowLongPtrW; // r15
  __int64 v9; // rbx
  LONG_PTR v10; // rbp
  HDC DC; // rdi
  int BackgroundWindowColorInfo; // eax
  HWND v14; // rcx
  const char *v15; // r9
  unsigned __int64 v16; // rax
  int v17; // ecx
  COLORREF color[4]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  switch ( Msg )
  {
    case 0x81u:
      v10 = *(_QWORD *)lParam;
      if ( *(_QWORD *)lParam )
      {
        SetWindowLongPtrW(hWnd, 0, *(_QWORD *)lParam);
        *(_QWORD *)(v10 + 200) = hWnd;
      }
      goto LABEL_23;
    case 0x14u:
      if ( !GetClientRect(hWnd, &Rect) )
        goto LABEL_23;
      DC = GetDC(hWnd);
      *(_QWORD *)color = DC;
      *(_QWORD *)&color[2] = hWnd;
      v19 = *(_OWORD *)color;
      BackgroundWindowColorInfo = anonymous_namespace_::GetBackgroundWindowColorInfo((int *)color);
      if ( BackgroundWindowColorInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11A7,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)BackgroundWindowColorInfo);
      *(_QWORD *)color = CreateSolidBrush(color[0]);
      FillRect(DC, &Rect, *(HBRUSH *)color);
      wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)color);
      __1__unique_storage_U__resource_policy_PEAUHDC____P6AXUwindow_dc_wil____E_1_close_23_SAX0_ZU__integral_constant__K_0A__wistd__U23_PEAU1__0A___T_details_wil___details_wil__IEAA_XZ(&v19);
      return 1LL;
    case 2u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      goto LABEL_12;
  }
  if ( Msg != 1025 )
  {
    if ( Msg != 32
      || (_WORD)lParam != 0xFFFE
      || (v16 = lParam >> 16, (unsigned __int16)(WORD1(lParam) - 513) > 0xAu)
      || (v17 = 1097, LOWORD(v16) = WORD1(lParam) - 513, !_bittest(&v17, v16)) )
    {
LABEL_23:
      if ( WindowLongPtrW )
      {
        if ( Msg == 16 )
          return v9;
        v14 = *(HWND *)(WindowLongPtrW + 200);
        return DefWindowProcW(v14, Msg, wParam, lParam);
      }
LABEL_12:
      v14 = hWnd;
      return DefWindowProcW(v14, Msg, wParam, lParam);
    }
    return 1LL;
  }
  if ( !DestroyWindow(hWnd) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x11B6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v15);
  return 0LL;
}
