/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  int v4; // ebx
  int CachePath; // eax
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int16 v10[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = -2147467259;
  CachePath = CWallpaperRenderer::s_GetCachePath(pszPath);
  if ( CachePath < 0 )
  {
    v8 = 1861LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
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
    v6 = StringCchCatW(pszPath, 260LL, (char *)L"Wallpaper");
    v4 = v6;
    if ( v6 >= 0 )
    {
      goto LABEL_6;
    }
    v9 = 1877LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_6;
  }
  CachePath = StringCchPrintfW(v10, 5LL, L"_%3.3d", (unsigned int)a1);
  v4 = CachePath;
  if ( CachePath < 0 )
  {
    v8 = 1870LL;
    goto LABEL_17;
  }
  v6 = StringCchCatW(pszPath, 260LL, (char *)v10);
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
