/*
 * XREFs of ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x18055C9E4
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18055A680 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800BDE28 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180175FFC (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1805EB2C4 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_EstimateSlideshowPersistCount(CDesktopWallpaper *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  volatile signed __int32 *v4; // rcx
  unsigned int **v5; // rax
  unsigned int *v6; // rax
  CFileSource *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 133);
  v2 = 0;
  if ( v1 && (*(_BYTE *)v1 & 8) != 0 )
  {
    v4 = *(volatile signed __int32 **)(v1 + 40);
    if ( v4 )
    {
      _InterlockedIncrement(v4);
      v8 = *(CFileSource **)(v1 + 40);
      v5 = (unsigned int **)*((_QWORD *)v8 + 2);
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
          v2 = *v6;
      }
      ++v2;
      SafeRelease<CFileSource>(&v8);
    }
  }
  else if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    return (unsigned int)CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 132));
  }
  return v2;
}
