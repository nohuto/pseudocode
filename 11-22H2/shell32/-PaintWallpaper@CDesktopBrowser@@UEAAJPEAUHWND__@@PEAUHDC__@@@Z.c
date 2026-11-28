/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180068800
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A21C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x18007D8E4 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x18015A188 (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  COLORREF SysColor; // eax
  COLORREF v8; // ebx
  HBRUSH StockObject; // rax
  tagRECT rect; // [rsp+30h] [rbp-138h] BYREF
  struct tagRECT v11; // [rsp+40h] [rbp-128h] BYREF

  if ( !*((_BYTE *)this + 224)
    && CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72))
    && CDesktopBrowser::GetViewRectsMinusToolbar((CDesktopBrowser *)((char *)this - 72), *((_DWORD *)this + 57), &v11) )
  {
    CDesktopWallpaper::PaintWallpaper(
      *((CDesktopWallpaper **)this + 45),
      a2,
      a3,
      *((_DWORD *)this + 57),
      (unsigned __int64 *)this + 29,
      &v11);
  }
  else
  {
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v8 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v8);
  }
  return 0LL;
}
