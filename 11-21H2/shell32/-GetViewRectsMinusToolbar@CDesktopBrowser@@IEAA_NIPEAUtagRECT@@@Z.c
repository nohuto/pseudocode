/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A6240
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800A3A10 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z @ 0x1800A8054 (-_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A8104 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HWND PropW; // r12
  __int64 v7; // rdi
  char v8; // bl

  memset_0(a3, 0, 16LL * a2);
  PropW = (HWND)GetPropW(this[29], L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 0LL;
  v8 = 1;
  while ( (unsigned int)v7 < a2 )
  {
    if ( !GetMonitorRects((HMONITOR)this[v7 + 38], &a3[(unsigned int)v7], 1) )
      return 0;
    if ( PropW == this[v7 + 38] )
      CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)this, &a3[(unsigned int)v7]);
    v7 = (unsigned int)(v7 + 1);
  }
  return v8;
}
