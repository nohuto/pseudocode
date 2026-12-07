/*
 * XREFs of ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMemoryCachedImage::GetSize(CMemoryCachedImage *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  int ImageResources; // eax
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
      ImageResources = CMemoryCachedImage::_CreateImageResources(this, a2, a3);
      v6 = ImageResources;
      if ( ImageResources < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          245LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageResources);
        return v6;
      }
    }
    *a2 = *((_DWORD *)this + 149);
    *a3 = *((_DWORD *)this + 150);
  }
  return v6;
}
