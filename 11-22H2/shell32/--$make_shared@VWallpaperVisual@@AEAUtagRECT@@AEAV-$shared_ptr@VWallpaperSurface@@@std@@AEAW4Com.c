/*
 * XREFs of ??$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@std@@YA?AV?$shared_ptr@VWallpaperVisual@@@0@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@0@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1801510C8
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180153840 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x180150BE0 (--$-0AEAUtagRECT@@AEAV-$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<WallpaperVisual,tagRECT &,std::shared_ptr<WallpaperSurface> &,enum winrt::Windows::UI::Composition::CompositionStretch &,float &,float &,float &,float &,float &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  LPVOID v12; // r10
  __int64 v13; // rcx

  v12 = operator new(0x30uLL);
  if ( v12 )
    v13 = std::_Ref_count_obj2<WallpaperVisual>::_Ref_count_obj2<WallpaperVisual>(
            (__int64)v12,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
  else
    v13 = 0LL;
  *a1 = v13 + 16;
  a1[1] = v13;
  return a1;
}
