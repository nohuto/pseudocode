/*
 * XREFs of ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ
 * Callers:
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     __security_check_cookie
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
      v5 = 4749LL;
    }
    else
    {
      CachePath = PathCchAppend(pszPath, 0x104uLL, L"CachedFiles");
      v2 = CachePath;
      if ( CachePath < 0 )
      {
        v5 = 4753LL;
      }
      else
      {
        CachePath = PathCchCanonicalize(v1, 0x104uLL, pszPath);
        v2 = CachePath;
        if ( CachePath >= 0 )
        {
          return v2;
        }
        v5 = 4755LL;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
    *v1 = 0;
  }
  return v2;
}
