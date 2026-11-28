/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18007F9A4
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180605938 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x180078E78 (-s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18007E2F0 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18007F87C (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18007FBBC (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x1800D8908 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800D8990 (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800E189C (-Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155524 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1801DA05E (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP *a5)
{
  int DiskCachedImagePath; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *TranscodedImagePath; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  HDC DC; // rbp
  int ScaledDIB; // eax
  HWND DesktopWindow; // rax
  CMemoryCachedImage *v20; // rcx
  int v22; // [rsp+20h] [rbp-278h]
  int v23; // [rsp+20h] [rbp-278h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  *a5 = 0LL;
  DiskCachedImagePath = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1);
  v10 = DiskCachedImagePath;
  if ( DiskCachedImagePath < 0 )
  {
    v11 = 4947LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DiskCachedImagePath,
      v22);
    return v10;
  }
  DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1 + 488, a2, a3, a4, pszPath);
  v10 = DiskCachedImagePath;
  if ( DiskCachedImagePath < 0 )
  {
    v11 = 4951LL;
    goto LABEL_5;
  }
  v10 = -2147024894;
  if ( !PathFileExistsW(pszPath) )
    return v10;
  if ( *(_BYTE *)(a1 + 60) )
  {
    TranscodedImagePath = CWallpaperRenderer::s_GetTranscodedImagePath();
    if ( !PathFileExistsW(TranscodedImagePath)
      || !CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
    {
      goto LABEL_19;
    }
  }
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 )
  {
    if ( !(unsigned __int8)CResolutionSpecificMemoryCachedImage::IsCacheValid(v13, a2, a3, a4) )
    {
      v16 = CResolutionSpecificMemoryCachedImage::Init(*(_QWORD *)(a1 + 64), pszPath, a4);
      v10 = v16;
      if ( v16 < 0 )
      {
        v15 = (unsigned int)v16;
        v14 = 4966LL;
        goto LABEL_12;
      }
    }
    DC = GetDC(0LL);
    ScaledDIB = CMemoryCachedImage::CreateScaledDIB(*(_QWORD *)(a1 + 64), DC, a2, a3, 1, a5);
    v10 = ScaledDIB;
    if ( ScaledDIB < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x136F,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ScaledDIB,
        v23);
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
LABEL_19:
    *(_BYTE *)(a1 + 60) = 0;
    if ( (v10 & 0x80000000) == 0 )
      return v10;
    goto LABEL_20;
  }
  v10 = -2147467259;
  v14 = 4961LL;
  v15 = 2147500037LL;
LABEL_12:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v15,
    v22);
  *(_BYTE *)(a1 + 60) = 0;
LABEL_20:
  v20 = *(CMemoryCachedImage **)(a1 + 64);
  if ( v20 )
  {
    *((_DWORD *)v20 + 152) = 4;
    CMemoryCachedImage::Reset(v20);
    CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
  }
  return v10;
}
