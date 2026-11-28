/*
 * XREFs of ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800E189C
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18007F9A4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007E5F0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x180153EE0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 */

__int64 __fastcall CResolutionSpecificMemoryCachedImage::Init(
        CMemoryCachedImage *a1,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v6; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = CMemoryCachedImage::Init(a1, a2, 1, 1);
  result = wil::details::in1diag3::Log_IfFailedMsg(
             retaddr,
             (void *)0x293,
             (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)v6,
             (__int64)"%ls",
             (const char *)a2);
  if ( (int)result >= 0 )
    *((_DWORD *)a1 + 152) = a3;
  return result;
}
