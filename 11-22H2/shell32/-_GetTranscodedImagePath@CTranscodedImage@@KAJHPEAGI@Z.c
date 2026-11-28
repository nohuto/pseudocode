/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18007E9D0
 * Callers:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x18007952C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18008D518 (--0CTranscodedImage@@QEAA@H@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C42F8 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  int v4; // ebx
  HRESULT CachePath; // eax
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = -2147467259;
  CachePath = CWallpaperRenderer::s_GetCachePath(pszPath, (unsigned int)a2);
  if ( CachePath < 0 )
  {
    v8 = 1861LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath,
      v10[0]);
    return (unsigned int)v4;
  }
  CachePath = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
  v4 = CachePath;
  if ( CachePath < 0 )
  {
    v8 = 1864LL;
    goto LABEL_17;
  }
  if ( a1 < 0 )
  {
    v6 = StringCchCatW(pszPath, 0x104uLL, L"Wallpaper");
    v4 = v6;
    if ( v6 >= 0 )
      goto LABEL_6;
    v9 = 1877LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6,
      v10[0]);
    goto LABEL_6;
  }
  CachePath = StringCchPrintfW((unsigned __int16 *)v10, 5uLL, L"_%3.3d", (unsigned int)a1);
  v4 = CachePath;
  if ( CachePath < 0 )
  {
    v8 = 1870LL;
    goto LABEL_17;
  }
  v6 = StringCchCatW(pszPath, 0x104uLL, (const unsigned __int16 *)v10);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 1872LL;
    goto LABEL_15;
  }
LABEL_6:
  if ( v4 >= 0 )
  {
    CachePath = PathCchCanonicalize(a2, 0x104uLL, pszPath);
    v4 = CachePath;
    if ( CachePath < 0 )
    {
      v8 = 1882LL;
      goto LABEL_17;
    }
  }
  return (unsigned int)v4;
}
