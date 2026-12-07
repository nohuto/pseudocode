/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ
 *     __security_check_cookie
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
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
      v11,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DiskCachedImagePath);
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
  {
    return v10;
  }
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
    if ( !CResolutionSpecificMemoryCachedImage::IsCacheValid(v13, a2, a3, a4) )
    {
      v16 = CResolutionSpecificMemoryCachedImage::Init(*(CMemoryCachedImage **)(a1 + 64), pszPath, a4);
      v10 = v16;
      if ( v16 < 0 )
      {
        v15 = (unsigned int)v16;
        v14 = 4966LL;
        goto LABEL_12;
      }
    }
    DC = GetDC(0LL);
    ScaledDIB = CMemoryCachedImage::CreateScaledDIB(*(_QWORD *)(a1 + 64), DC, (void *)a2, a3, 1, a5);
    v10 = ScaledDIB;
    if ( ScaledDIB < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4975LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ScaledDIB);
    }
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
LABEL_19:
    *(_BYTE *)(a1 + 60) = 0;
    if ( (v10 & 0x80000000) == 0 )
    {
      return v10;
    }
    goto LABEL_20;
  }
  v10 = -2147467259;
  v14 = 4961LL;
  v15 = 2147500037LL;
LABEL_12:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v14,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v15);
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
