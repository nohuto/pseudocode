/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18007F87C
 * Callers:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18007F650 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18007F9A4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        WCHAR *pszPath)
{
  __int64 v5; // rcx
  __int64 v7; // r9
  WCHAR *v8; // rdx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  unsigned int v11; // ebx
  HRESULT v12; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-B8h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v5 = a1 - (_QWORD)pszPath;
  v7 = 260LL;
  v8 = pszPath;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v8 + v5);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v8 - 1;
  if ( v7 )
    v10 = v8;
  *v10 = 0;
  v11 = v7 == 0 ? 0x8007007A : 0;
  if ( !v7 )
  {
    v14 = v11;
    v15 = 4793LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v14,
      v16);
    return v11;
  }
  v16 = a3;
  v12 = StringCchPrintfW(pszMore, 0x40uLL, L"CachedImage_%d_%d_POS%u", a2);
  v11 = v12;
  if ( v12 < 0 )
  {
    v15 = 4798LL;
LABEL_16:
    v14 = (unsigned int)v12;
    goto LABEL_17;
  }
  v12 = PathCchAppend(pszPath, 0x104uLL, pszMore);
  v11 = v12;
  if ( v12 < 0 )
  {
    v15 = 4801LL;
    goto LABEL_16;
  }
  v12 = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
  v11 = v12;
  if ( v12 < 0 )
  {
    v15 = 4804LL;
    goto LABEL_16;
  }
  return v11;
}
