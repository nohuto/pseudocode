/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180560AC8 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18006E370 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006F614 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18006F9BC (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18007084C (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x1800EB838 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x1800EBE14 (-s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ.c)
 *     ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800EC828 (-Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x180176846 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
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
  __int64 v11; // rcx
  HDC DC; // rbp
  int ScaledDIB; // eax
  HWND DesktopWindow; // rax
  const WCHAR *TranscodedImagePath; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  CMemoryCachedImage *v21; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  *a5 = 0LL;
  DiskCachedImagePath = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1);
  v10 = DiskCachedImagePath;
  if ( DiskCachedImagePath < 0 )
  {
    v18 = 4182LL;
LABEL_19:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DiskCachedImagePath);
    return v10;
  }
  DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(
                          (const unsigned __int16 *)(a1 + 488),
                          a2,
                          a3,
                          a4,
                          pszPath);
  v10 = DiskCachedImagePath;
  if ( DiskCachedImagePath < 0 )
  {
    v18 = 4186LL;
    goto LABEL_19;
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
      goto LABEL_10;
    }
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( v11 )
  {
    if ( (unsigned __int8)CResolutionSpecificMemoryCachedImage::IsCacheValid(v11, a2, a3, a4)
      || (v17 = CResolutionSpecificMemoryCachedImage::Init(*(_QWORD *)(a1 + 64), pszPath, a4), v10 = v17, v17 >= 0) )
    {
      DC = GetDC(0LL);
      ScaledDIB = CMemoryCachedImage::CreateScaledDIB(*(_QWORD *)(a1 + 64), DC, a2, a3, 1, a5);
      v10 = ScaledDIB;
      if ( ScaledDIB < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1072,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ScaledDIB);
      DesktopWindow = GetDesktopWindow();
      ReleaseDC(DesktopWindow, DC);
LABEL_10:
      *(_BYTE *)(a1 + 60) = 0;
      if ( (v10 & 0x80000000) == 0 )
        return v10;
      goto LABEL_22;
    }
    v19 = (unsigned int)v17;
    v20 = 4201LL;
  }
  else
  {
    v10 = -2147467259;
    v20 = 4196LL;
    v19 = 2147500037LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v20,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v19);
  *(_BYTE *)(a1 + 60) = 0;
LABEL_22:
  v21 = *(CMemoryCachedImage **)(a1 + 64);
  if ( v21 )
  {
    *((_DWORD *)v21 + 156) = 4;
    CMemoryCachedImage::Reset(v21);
    CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
  }
  return v10;
}
