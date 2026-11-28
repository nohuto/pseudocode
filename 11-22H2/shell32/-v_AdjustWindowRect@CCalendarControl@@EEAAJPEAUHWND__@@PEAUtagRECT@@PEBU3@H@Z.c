/*
 * XREFs of ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1802586A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x18050D894 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18050D948 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x18050DA60 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CCalendarControl::v_AdjustWindowRect(
        CCalendarControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        char a5)
{
  LONG v6; // esi
  HWND v7; // rcx
  LONG WindowLongW; // r14d
  int FontLineHeight; // eax
  int SystemMetrics; // ebx
  int v14; // eax

  v6 = 0;
  v7 = (HWND)*((_QWORD *)this + 15);
  WindowLongW = 1140850880;
  if ( v7 )
  {
    WindowLongW = GetWindowLongW(v7, -16);
    v6 = GetWindowLongW(*((HWND *)this + 15), -20);
  }
  FontLineHeight = GetFontLineHeight(a2, 0LL, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), a3->right - a3->left, FontLineHeight, a3);
  AdjustWindowRectEx(a3, WindowLongW, 0, v6);
  if ( (a5 & 4) != 0 )
  {
    SystemMetrics = GetSystemMetrics(46);
    v14 = GetSystemMetrics(45);
    InflateRect(a3, v14, SystemMetrics);
  }
  AdjustRectToFit(a3, a4);
  return 0LL;
}
