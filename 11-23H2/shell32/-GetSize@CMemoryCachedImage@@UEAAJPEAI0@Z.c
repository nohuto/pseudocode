/*
 * XREFs of ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800590C0
 * Callers:
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180058F50 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180058FE0 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800D8CB4 (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180151F44 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18009DD28 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::GetSize(CMemoryCachedImage *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  int ImageResources; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = -2147418113;
  if ( *((_BYTE *)this + 592) )
  {
    if ( *((_BYTE *)this + 593) )
    {
      v6 = 0;
    }
    else
    {
      ImageResources = CMemoryCachedImage::_CreateImageResources(this, a2);
      v6 = ImageResources;
      if ( ImageResources < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF5,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageResources,
          v9);
        return v6;
      }
    }
    *a2 = *((_DWORD *)this + 149);
    *a3 = *((_DWORD *)this + 150);
  }
  return v6;
}
