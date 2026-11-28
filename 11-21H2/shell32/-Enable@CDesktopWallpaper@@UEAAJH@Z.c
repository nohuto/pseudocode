/*
 * XREFs of ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180559F10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180054C14 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006E280 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x1800EBE14 (-s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall CDesktopWallpaper::Enable(CDesktopWallpaper *this, int a2)
{
  int v3; // ebx
  unsigned __int16 *TranscodedImagePath; // rax
  unsigned __int16 *v5; // rax
  char pvParam[528]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v8[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = -2147467259;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v8) >= 0 )
  {
    if ( (v8[0] != 0) == (a2 != 0) )
    {
      return 1;
    }
    else
    {
      memset_0(pvParam, 0, 0x208uLL);
      if ( !a2 )
        return (unsigned int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 3u);
      TranscodedImagePath = CWallpaperRenderer::s_GetTranscodedImagePath();
      if ( !PathFileExistsW(TranscodedImagePath) )
        return (unsigned int)-2147024894;
      v5 = CWallpaperRenderer::s_GetTranscodedImagePath();
      v3 = StringCchCopyW(pvParam, 260LL, (char *)v5);
      if ( v3 >= 0 )
        return (unsigned int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 3u);
    }
  }
  return (unsigned int)v3;
}
