/*
 * XREFs of ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802E2EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180169110 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E0F30 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z @ 0x1802E209C (-_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z.c)
 */

LRESULT __fastcall CExplorerBrowser::v_WndProc(CExplorerBrowser *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbx
  CExplorerBrowser *v9; // rbp
  unsigned __int16 v10; // r8
  struct tagRECT hWnd; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( a3 == 5 )
  {
    v9 = (CExplorerBrowser *)((char *)this - 248);
    if ( *((_QWORD *)this + 4) )
    {
      hWnd.bottom = WORD1(lParam);
      *(_QWORD *)&hWnd.left = 0LL;
      hWnd.right = (unsigned __int16)lParam;
      CExplorerBrowser::_SetViewRectAdjustForWrapper((CExplorerBrowser *)((char *)this - 248), &hWnd);
    }
    if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(v9, (HWND *)&hWnd) >= 0 )
      MoveWindow(*(HWND *)&hWnd.left, 0, 0, (unsigned __int16)lParam, v10, 1);
  }
  else if ( a3 == 7 )
  {
    if ( (int)CExplorerBrowser::_GetFrameOrCurrentView((CExplorerBrowser *)((char *)this - 248), (HWND *)&hWnd) >= 0 )
      SetFocus(*(HWND *)&hWnd.left);
  }
  else
  {
    if ( a3 == 129 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 4);
    }
    else if ( a3 == 130 )
    {
      CExplorerBrowser::Release((CExplorerBrowser *)((char *)this - 232));
    }
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
