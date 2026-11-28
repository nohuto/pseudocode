/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x18006FFC8
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18006FB94 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CD96C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149244 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x18015DD98 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpape.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, char a2)
{
  HRESULT Error; // edi
  __int64 v5; // rsi
  HRGN RectRgn; // rax
  __int64 v7; // rcx
  HRGN v8; // rsi
  HWND *v9; // r14
  HMENU v10; // rdx
  struct IWallpaper **v11; // rsi
  _QWORD *v12; // r15
  struct IWallpaper *v13; // rbx
  __int64 v14; // rax
  struct IWallpaper *v15; // [rsp+30h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+38h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v8 = RectRgn;
    v9 = (HWND *)((char *)this + 248);
    if ( RectRgn )
    {
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Error = DwmEnableBlurBehindWindow(*v9, &pBlurBehind);
      DeleteObject(v8);
      *((_BYTE *)this + 788) = 1;
    }
    else
    {
      Error = ResultFromKnownLastError(v7);
    }
    if ( Error >= 0 )
    {
      v11 = (struct IWallpaper **)((char *)this + 744);
      if ( !*((_QWORD *)this + 93) )
      {
        v15 = 0LL;
        v12 = (_QWORD *)((char *)this + 760);
        Error = CreateWallpaperWindow(
                  *((HWND *)this + 18),
                  v10,
                  *((struct IZOrderManager **)this + 95),
                  (struct ICompositionWallpaperHost *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
                  &v15);
        if ( Error >= 0 )
        {
          v13 = v15;
          v14 = (*(__int64 (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v15 + 24LL))(v15);
          (*(void (__fastcall **)(_QWORD, __int64, HWND))(*(_QWORD *)*v12 + 40LL))(*v12, v14, *v9);
          v15 = 0LL;
          *v11 = v13;
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
      }
    }
  }
  else
  {
    if ( CDesktopBrowser::_IsHDRWallpaperActive(this) )
      return 2147500037LL;
    pBlurBehind.dwFlags = 1;
    pBlurBehind.fEnable = 0;
    Error = DwmEnableBlurBehindWindow(*((HWND *)this + 31), &pBlurBehind);
    *((_BYTE *)this + 788) = 0;
    v5 = *((_QWORD *)this + 93);
    if ( v5 )
    {
      *((_QWORD *)this + 93) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)Error;
}
