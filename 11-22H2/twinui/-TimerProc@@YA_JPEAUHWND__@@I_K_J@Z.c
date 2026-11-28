/*
 * XREFs of ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18011A040
 * Callers:
 *     <none>
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x180118CF2 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

LRESULT __fastcall TimerProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v5; // rsi
  LONG_PTR WindowLongPtrW; // rbx
  DWORD TickCount; // eax
  UINT v11; // r8d
  DWORD v12; // eax

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( wParam == 100 )
  {
    KillTimer(hWnd, 0x64uLL);
    KillTimer(hWnd, 0x65uLL);
    TickCount = GetTickCount();
    v11 = *(_DWORD *)(WindowLongPtrW + 136);
    *(_DWORD *)(WindowLongPtrW + 104) = TickCount;
    SetTimer(hWnd, 0x65uLL, v11, 0LL);
  }
  else if ( wParam == 101 )
  {
    v12 = (GetTickCount() - *(_DWORD *)(WindowLongPtrW + 104)) / *(_DWORD *)(WindowLongPtrW + 136);
    if ( (int)(255 - v12) > 0 )
      SetLayeredWindowAttributes(*(HWND *)(WindowLongPtrW + 88), 0, -1 - v12, 2u);
    else
      CHardwareButtonFlyout::HideFlyout((HWND *)WindowLongPtrW);
  }
  return v5;
}
