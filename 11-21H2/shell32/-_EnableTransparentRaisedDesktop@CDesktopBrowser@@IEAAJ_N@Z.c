/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800563D8
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180055E20 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180533714 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x180055A40 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, char a2)
{
  HRGN RectRgn; // rax
  HRGN v4; // rsi
  int Error; // edi
  __int64 v6; // rax
  struct IWallpaper *v7; // rax
  __int64 v9; // rcx
  struct IWallpaper *v10; // [rsp+40h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+48h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v4 = RectRgn;
    if ( RectRgn )
    {
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Error = DwmEnableBlurBehindWindow(*((HWND *)this + 31), &pBlurBehind);
      DeleteObject(v4);
      *((_BYTE *)this + 708) = 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 && !*((_QWORD *)this + 83) )
    {
      v10 = 0LL;
      Error = CWallpaperWindow::s_CreateInstance(
                *((HWND *)this + 18),
                (__int64)this + 72,
                ((unsigned __int64)this + 72) & -(__int64)(this != 0LL),
                *((HMENU *)this + 85),
                *((struct IZOrderManager **)this + 85),
                (struct IAnimatedWallpaperHost *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
                &v10);
      if ( Error >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v10 + 24LL))(v10);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 85) + 40LL))(
          *((_QWORD *)this + 85),
          v6,
          *((_QWORD *)this + 31));
        v7 = v10;
        v10 = 0LL;
        *((_QWORD *)this + 83) = v7;
      }
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v10);
    }
  }
  else
  {
    pBlurBehind.dwFlags = 1;
    pBlurBehind.fEnable = 0;
    Error = DwmEnableBlurBehindWindow(*((HWND *)this + 31), &pBlurBehind);
    *((_BYTE *)this + 708) = 0;
    v9 = *((_QWORD *)this + 83);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 16LL))(*((_QWORD *)this + 83));
      *((_QWORD *)this + 83) = 0LL;
    }
  }
  return (unsigned int)Error;
}
