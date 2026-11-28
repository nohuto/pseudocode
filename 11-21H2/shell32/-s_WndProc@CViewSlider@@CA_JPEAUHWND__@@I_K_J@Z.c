/*
 * XREFs of ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180433D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180430DCC (-Release@CViewSlider@@QEAAKXZ.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043182C (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CViewSlider::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, struct tagNMHDR *lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
    if ( WindowLongPtrW )
      goto LABEL_5;
    return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
  }
  WindowLongPtrW = (volatile signed __int32 *)lParam->hwndFrom;
  if ( !lParam->hwndFrom )
    return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 2);
  SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
LABEL_5:
  _InterlockedIncrement(WindowLongPtrW + 2);
  v9 = CViewSlider::WndProc((CViewSlider *)WindowLongPtrW, hWnd, Msg, a3, lParam);
  CViewSlider::Release((CViewSlider *)WindowLongPtrW);
  return v9;
}
