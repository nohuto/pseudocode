/*
 * XREFs of ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1805CC6C0
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180083D14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800BC46C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x18015E194 (-CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUIComposition.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1806044E0 (-GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_CreateAndFadeWallpaper(CDesktopBrowser *this, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // rbx
  HWND v6; // rdi
  __int64 v7; // r8
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF

  v4 = -2147467259;
  if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    CWallpaperRenderer::GetImageColorizationColor(
      (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL),
      (unsigned int *)this + 194,
      (struct IMMERSIVE_COLOR_PREFERENCE *)&v9);
    v10 = 0LL;
    v4 = CreateAnimatedWallpaperWindow(
           *((HWND *)this + 18),
           (CDesktopBrowser *)((char *)this + 72),
           *((_QWORD *)this + 95),
           ((unsigned __int64)this + 72) & -(__int64)(this != 0LL),
           *((_DWORD *)this + 194),
           v9,
           &v10);
    if ( v4 >= 0 )
    {
      CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL), 1, 0);
      v5 = v10;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, 0LL, 0LL);
      if ( v4 < 0
        || (v6 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5),
            (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 95) + 40LL))(
              *((_QWORD *)this + 95),
              v6,
              *((_QWORD *)this + 31)),
            ShowWindow(v6, 8),
            LOBYTE(v7) = -1,
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL, v7, a2),
            v4 < 0) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  }
  return (unsigned int)v4;
}
