/*
 * XREFs of ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006F614
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006EF18 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x180176846 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006ECC8 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(CWallpaperRenderer *this)
{
  WCHAR *v1; // rdi
  unsigned int v2; // ebx
  int CachePath; // eax
  __int64 v5; // rdx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v1 = (WCHAR *)((char *)this + 488);
  v2 = 0;
  if ( !*((_WORD *)this + 244) )
  {
    CachePath = CWallpaperRenderer::s_GetCachePath(pszPath);
    v2 = CachePath;
    if ( CachePath < 0 )
    {
      v5 = 4047LL;
    }
    else
    {
      CachePath = PathCchAppend(pszPath, 0x104uLL, L"CachedFiles");
      v2 = CachePath;
      if ( CachePath < 0 )
      {
        v5 = 4051LL;
      }
      else
      {
        CachePath = PathCchCanonicalize(v1, 0x104uLL, pszPath);
        v2 = CachePath;
        if ( CachePath >= 0 )
          return v2;
        v5 = 4053LL;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
    *v1 = 0;
  }
  return v2;
}
