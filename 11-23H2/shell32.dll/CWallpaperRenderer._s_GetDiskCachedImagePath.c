/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        WCHAR *pszPath)
{
  __int64 v5; // rcx
  __int64 v8; // r9
  WCHAR *v9; // rdx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v18; // [rsp+28h] [rbp-B0h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v5 = a1 - (_QWORD)pszPath;
  v8 = 260LL;
  v9 = pszPath;
  do
  {
    if ( v8 == -2147483386 )
    {
      break;
    }
    v10 = *(WCHAR *)((char *)v9 + v5);
    if ( !v10 )
    {
      break;
    }
    *v9++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v9 - 1;
  if ( v8 )
  {
    v11 = v9;
  }
  *v11 = 0;
  v12 = v8 == 0 ? 0x8007007A : 0;
  if ( !v8 )
  {
    v15 = v12;
    v16 = 4793LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v16,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v15);
    return v12;
  }
  v18 = a4;
  v13 = StringCchPrintfW(pszMore, 64LL, L"CachedImage_%d_%d_POS%u", a2, a3, v18);
  v12 = v13;
  if ( v13 < 0 )
  {
    v16 = 4798LL;
LABEL_16:
    v15 = (unsigned int)v13;
    goto LABEL_17;
  }
  v13 = PathCchAppend(pszPath, 0x104uLL, pszMore);
  v12 = v13;
  if ( v13 < 0 )
  {
    v16 = 4801LL;
    goto LABEL_16;
  }
  v13 = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
  v12 = v13;
  if ( v13 < 0 )
  {
    v16 = 4804LL;
    goto LABEL_16;
  }
  return v12;
}
