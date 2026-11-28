/*
 * XREFs of ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18021F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x18021EF50 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall EdgeUiHint::s_WndProc(HWND hWnd, UINT Msg, HDC a3, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return EdgeUiHint::WndProc((HWND *)WindowLongPtrW, Msg, a3, (LPARAM)lParam);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *(_QWORD *)(WindowLongPtrW + 48) = hWnd;
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
    return EdgeUiHint::WndProc((HWND *)WindowLongPtrW, Msg, a3, (LPARAM)lParam);
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)lParam);
}
