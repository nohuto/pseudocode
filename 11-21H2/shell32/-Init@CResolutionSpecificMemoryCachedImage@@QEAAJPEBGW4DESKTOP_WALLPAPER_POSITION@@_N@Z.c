/*
 * XREFs of ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800EC828
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007046C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800BC810 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 */

__int64 __fastcall CResolutionSpecificMemoryCachedImage::Init(CMemoryCachedImage *a1, char *a2, int a3)
{
  unsigned int v6; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = CMemoryCachedImage::Init(a1, a2, 1, 0LL, 1);
  result = wil::details::in1diag3::Log_IfFailedMsg(
             retaddr,
             (void *)0x2C9,
             (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)v6,
             (__int64)"%ls",
             a2);
  if ( (int)result >= 0 )
    *((_DWORD *)a1 + 156) = a3;
  return result;
}
