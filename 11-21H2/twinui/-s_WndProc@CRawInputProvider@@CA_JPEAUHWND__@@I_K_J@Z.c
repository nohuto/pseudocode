/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18035A920
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x18035A178 (-_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z.c)
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, HRAWINPUT hRawInput)
{
  __int64 v4; // rbx
  CRawInputProvider *WindowLongPtrW; // rax
  HWND v10; // rcx

  v4 = 0LL;
  if ( Msg != 2 )
  {
    WindowLongPtrW = (CRawInputProvider *)GetWindowLongPtrW(hWnd, 0);
    if ( WindowLongPtrW )
    {
      if ( Msg == 255 )
      {
        CRawInputProvider::_OnRawInput(WindowLongPtrW, hRawInput);
        return v4;
      }
      v10 = (HWND)*((_QWORD *)WindowLongPtrW + 23);
    }
    else
    {
      v10 = hWnd;
    }
    return DefWindowProcW(v10, Msg, wParam, (LPARAM)hRawInput);
  }
  SetWindowLongPtrW(hWnd, 0, 0LL);
  return v4;
}
