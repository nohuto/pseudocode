/*
 * XREFs of ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBG0PEBUtagRECT@@@Z @ 0x180605EF4
 * Callers:
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x18060F200 (-ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z.c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007E5F0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ @ 0x1800AB008 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@de.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z @ 0x180607834 (-_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEA.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180607EE0 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?s_SaveBitmapToDiskCacheFromShellTaskHelper@CWallpaperRenderer@@SAJPEBGPEAUHBITMAP__@@_N@Z @ 0x180608BFC (-s_SaveBitmapToDiskCacheFromShellTaskHelper@CWallpaperRenderer@@SAJPEBGPEAUHBITMAP__@@_N@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::ScaleSpotlightImageHelper(
        CWallpaperRenderer *this,
        char *a2,
        const unsigned __int16 *a3,
        const struct tagRECT *a4)
{
  HDC WindowDC; // rax
  HDC CompatibleDC; // r15
  __int64 v10; // r8
  struct CMemoryCachedImage *v11; // rbx
  unsigned int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-68h] BYREF
  HBITMAP v16; // [rsp+38h] [rbp-60h] BYREF
  struct CMemoryCachedImage *v17; // [rsp+40h] [rbp-58h]
  HBITMAP v18; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  v18 = 0LL;
  v16 = 0LL;
  WindowDC = GetWindowDC(0LL);
  LODWORD(v15) = 4;
  CompatibleDC = CreateCompatibleDC(WindowDC);
  v17 = (struct CMemoryCachedImage *)operator new(0x260uLL);
  v11 = v17;
  if ( v17 )
  {
    *((_QWORD *)v17 + 1) = 0LL;
    *(_QWORD *)v11 = &CMemoryCachedImage::`vftable';
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    *(_QWORD *)((char *)v11 + 564) = 0LL;
    *((_BYTE *)v11 + 572) = 0;
    *((_QWORD *)v11 + 72) = 0LL;
    *((_QWORD *)v11 + 73) = 0LL;
    *((_WORD *)v11 + 296) = 0;
    *(_QWORD *)((char *)v11 + 596) = 0LL;
    *((_WORD *)v11 + 20) = 0;
    *((_DWORD *)v11 + 140) = 0;
  }
  else
  {
    v11 = 0LL;
  }
  LOBYTE(v10) = 1;
  v12 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, char *, __int64))(*(_QWORD *)v11 + 24LL))(v11, a2, v10);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x186C,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v12,
    (__int64)"%ls",
    a2,
    v15);
  if ( !CWallpaperRenderer::_GetWallpaperBitmapHelper(
          this,
          CompatibleDC,
          a4,
          v11,
          (enum DESKTOP_WALLPAPER_POSITION *)&v15,
          &v18)
    || !CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(this, v18, a4, &v16)
    || !v16 )
  {
    return 2147500037LL;
  }
  v13 = CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTaskHelper(a3, v16, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1877,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v13);
  return 0LL;
}
