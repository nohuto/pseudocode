/*
 * XREFs of ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180025510
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800255C0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPCWCH lpString1)
{
  CEdgeUiInput *WindowLongPtrW; // rbx

  WindowLongPtrW = (CEdgeUiInput *)GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return CEdgeUiInput::_WndProc(WindowLongPtrW, Msg, wParam, lpString1, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *(CEdgeUiInput **)lpString1;
    *((_QWORD *)WindowLongPtrW + 17) = hWnd;
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
    return CEdgeUiInput::_WndProc(WindowLongPtrW, Msg, wParam, lpString1, 0);
  }
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lpString1);
}
