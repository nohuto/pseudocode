/*
 * XREFs of ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180058F50
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180154050 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180605778 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180058FE0 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800590C0 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18009CA68 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CTranscodedImage::GetSize(CTranscodedImage *this, unsigned int *a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int Size; // eax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  *a3 = 0;
  v6 = CTranscodedImage::_CheckForRetranscode(this, 0, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x611,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6,
      v10);
  }
  else
  {
    Size = CMemoryCachedImage::GetSize(this, a2, a3);
    return (unsigned int)wil::details::in1diag3::Log_IfFailedWithExpected(
                           retaddr,
                           (void *)0x613,
                           (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)Size,
                           1,
                           255);
  }
  return v7;
}
