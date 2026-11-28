/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x18002C6F4
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18002C528 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A8104 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18012091C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 */

HMONITOR *__fastcall CMultimonWallpaperState::_GetEntryForMonitor(HDPA *this, const struct tagRECT *a2)
{
  __int64 v2; // rbx
  int i; // edi
  HMONITOR *Ptr; // rsi
  RECT rc1; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  for ( i = 0; i < (int)CDSA_Base<int>::GetItemCount(this); ++i )
  {
    Ptr = (HMONITOR *)DPA_GetPtr(*this, i);
    if ( GetMonitorRects(Ptr[185], &rc1, 0) && EqualRect(&rc1, a2) )
      return Ptr;
  }
  return (HMONITOR *)v2;
}
