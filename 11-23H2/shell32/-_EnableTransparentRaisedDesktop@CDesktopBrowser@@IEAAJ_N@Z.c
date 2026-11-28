/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D4660
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D422C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CD05C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149A94 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x18015E288 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpape.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, char a2)
{
  HRESULT Error; // edi
  __int64 v5; // rsi
  HRGN RectRgn; // rax
  HRGN v7; // rsi
  HWND *v8; // r14
  HMENU v9; // rdx
  struct IWallpaper **v10; // rsi
  _QWORD *v11; // r15
  struct IWallpaper *v12; // rbx
  __int64 v13; // rax
  struct IWallpaper *v14; // [rsp+30h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+38h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v7 = RectRgn;
    v8 = (HWND *)((char *)this + 248);
    if ( RectRgn )
    {
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Error = DwmEnableBlurBehindWindow(*v8, &pBlurBehind);
      DeleteObject(v7);
      *((_BYTE *)this + 788) = 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
    {
      v10 = (struct IWallpaper **)((char *)this + 744);
      if ( !*((_QWORD *)this + 93) )
      {
        v14 = 0LL;
        v11 = (_QWORD *)((char *)this + 760);
        Error = CreateWallpaperWindow(
                  *((HWND *)this + 18),
                  v9,
                  *((struct IZOrderManager **)this + 95),
                  (struct ICompositionWallpaperHost *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
                  &v14);
        if ( Error >= 0 )
        {
          v12 = v14;
          v13 = (*(__int64 (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v14 + 24LL))(v14);
          (*(void (__fastcall **)(_QWORD, __int64, HWND))(*(_QWORD *)*v11 + 40LL))(*v11, v13, *v8);
          v14 = 0LL;
          *v10 = v12;
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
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
