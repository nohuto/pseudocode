/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18006E8E0
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800704D8 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800BCA7C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006ECC8 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  int v4; // ebx
  HRESULT CachePath; // eax
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int16 v10[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = -2147467259;
  CachePath = CWallpaperRenderer::s_GetCachePath(pszPath, (unsigned int)a2);
  if ( CachePath < 0 )
  {
    v8 = 1359LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
    return (unsigned int)v4;
  }
  CachePath = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
  v4 = CachePath;
  if ( CachePath < 0 )
  {
    v8 = 1362LL;
    goto LABEL_17;
  }
  if ( a1 < 0 )
  {
    v6 = StringCchCatW(pszPath, 0x104uLL, L"Wallpaper");
    v4 = v6;
    if ( v6 >= 0 )
      goto LABEL_6;
    v9 = 1375LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_6;
  }
  CachePath = StringCchPrintfW(v10, 5uLL, L"_%3.3d", (unsigned int)a1);
  v4 = CachePath;
  if ( CachePath < 0 )
  {
    v8 = 1368LL;
    goto LABEL_17;
  }
  v6 = StringCchCatW(pszPath, 0x104uLL, v10);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 1370LL;
    goto LABEL_15;
  }
LABEL_6:
  if ( v4 >= 0 )
  {
    CachePath = PathCchCanonicalize(a2, 0x104uLL, pszPath);
    v4 = CachePath;
    if ( CachePath < 0 )
    {
      v8 = 1380LL;
      goto LABEL_17;
    }
  }
  return (unsigned int)v4;
}
