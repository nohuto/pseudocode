/*
 * XREFs of ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1804B8A28
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1804B9444 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     PositionWindowWithinDesktopBasedOnPt @ 0x18063F684 (PositionWindowWithinDesktopBasedOnPt.c)
 */

void __fastcall CViewSlider::_AdjustStartPosition(CViewSlider *this, int a2)
{
  _DWORD *v4; // rsi
  HWND v5; // rcx
  int v6; // ebx
  LONG WindowLongW; // eax
  int v8; // r14d
  int v9; // r9d
  bool v10; // zf
  LONG x; // r8d
  HWND v12; // rcx
  LONG v13; // eax
  tagPOINT Point; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = (_DWORD *)((char *)this + 24);
  if ( GetCursorPos(&Point) && PtInRect((const RECT *)((char *)this + 24), Point) )
  {
    v5 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v5, 0x419u, 0LL, (LPARAM)lParam);
    v6 = (LODWORD(lParam[0]) + LODWORD(lParam[1])) / 2 + g_nStartX;
    WindowLongW = GetWindowLongW(*((HWND *)this + 6), -20);
    v8 = a2 - v6;
    v9 = Point.y - (HIDWORD(lParam[0]) + HIDWORD(lParam[1])) / 2 - g_nSliderTop;
    v10 = (WindowLongW & 0x400000) == 0;
    x = Point.x;
  }
  else
  {
    v12 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v12, 0x419u, 0LL, (LPARAM)lParam);
    v6 = (LODWORD(lParam[0]) + LODWORD(lParam[1])) / 2 + g_nStartX;
    v13 = GetWindowLongW(*((HWND *)this + 6), -20);
    v8 = a2 - v6;
    x = (*v4 + *((_DWORD *)this + 8)) / 2;
    Point.x = x;
    Point.y = (*((_DWORD *)this + 7) + *((_DWORD *)this + 9)) / 2;
    v9 = Point.y - (HIDWORD(lParam[0]) + HIDWORD(lParam[1])) / 2 - g_nSliderTop;
    v10 = (v13 & 0x400000) == 0;
  }
  if ( v10 )
    v8 = v6;
  SetWindowPos(*((HWND *)this + 6), HWND_MESSAGE|0x2LL, x - v8, v9, 0, 0, 1u);
  PositionWindowWithinDesktopBasedOnPt(*((HWND *)this + 6), Point);
}
