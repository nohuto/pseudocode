/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18006F9BC
 * Callers:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18006F7F8 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(
        const unsigned __int16 *a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned __int16 *pszPath)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-C8h]
  int v13; // [rsp+28h] [rbp-C0h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v8 = StringCchCopyW(pszPath, 0x104uLL, a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 4091LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v13 = a4;
  v12 = a3;
  v8 = StringCchPrintfW(pszMore, 0x40uLL, L"CachedImage_%d_%d_POS%u", a2, v12, v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 4096LL;
    goto LABEL_10;
  }
  v8 = PathCchAppend(pszPath, 0x104uLL, pszMore);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 4099LL;
    goto LABEL_10;
  }
  v8 = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 4102LL;
    goto LABEL_10;
  }
  return v9;
}
