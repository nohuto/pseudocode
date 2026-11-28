/*
 * XREFs of ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18008495C
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180084060 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18009B8B4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1801DA4CE (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C3E78 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(
        CWallpaperRenderer *this,
        unsigned int a2)
{
  WCHAR *v2; // rdi
  unsigned int v3; // ebx
  HRESULT CachePath; // eax
  __int64 v6; // rdx
  int pszPath[132]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v2 = (WCHAR *)((char *)this + 488);
  v3 = 0;
  if ( !*((_WORD *)this + 244) )
  {
    CachePath = CWallpaperRenderer::s_GetCachePath((LPCWSTR)pszPath, a2);
    v3 = CachePath;
    if ( CachePath < 0 )
    {
      v6 = 4749LL;
    }
    else
    {
      CachePath = PathCchAppend((PWSTR)pszPath, 0x104uLL, L"CachedFiles");
      v3 = CachePath;
      if ( CachePath < 0 )
      {
        v6 = 4753LL;
      }
      else
      {
        CachePath = PathCchCanonicalize(v2, 0x104uLL, (PCWSTR)pszPath);
        v3 = CachePath;
        if ( CachePath >= 0 )
          return v3;
        v6 = 4755LL;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath,
      pszPath[0]);
    *v2 = 0;
  }
  return v3;
}
