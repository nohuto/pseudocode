/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800A6310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180057038 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800580A4 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::s_DesktopWndProc(HWND a1, UINT Msg, HDC wParam, CDesktopBrowser **lParam)
{
  CDesktopBrowser *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = (CDesktopBrowser *)GetWindowLongPtrW(a1, 0);
    if ( !WindowLongPtrW )
      return DefWindowProcW(a1, Msg, (WPARAM)wParam, (LPARAM)lParam);
LABEL_3:
    _InterlockedIncrement((volatile signed __int32 *)WindowLongPtrW + 35);
    v9 = CDesktopBrowser::_WndProcBS(WindowLongPtrW, a1, Msg, wParam, (LPARAM)lParam);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)WindowLongPtrW + 35, 0xFFFFFFFF) == 1 )
    {
      CDesktopBrowser::~CDesktopBrowser(WindowLongPtrW);
      operator delete(WindowLongPtrW, 0x2D8uLL);
    }
    return v9;
  }
  WindowLongPtrW = *lParam;
  if ( *lParam && (int)CDesktopBrowser::_Initialize(*lParam, a1) >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)WindowLongPtrW + 35);
    SetWindowLongPtrW(a1, 0, (LONG_PTR)WindowLongPtrW);
    goto LABEL_3;
  }
  return 0LL;
}
