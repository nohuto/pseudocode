/*
 * XREFs of ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1801513F0
 * Callers:
 *     ??$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@std@@YA?AV?$shared_ptr@VWallpaperVisual@@@0@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@0@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1801518D8 (--$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV-$shared_ptr@VWallpaperSurface@@@std@@AEAW4Com.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x180163EB0 (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<WallpaperVisual>::_Ref_count_obj2<WallpaperVisual>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  int v9; // xmm3_4
  int v10; // xmm2_4
  int v11; // xmm1_4
  int v12; // xmm0_4
  unsigned int v13; // eax
  int v14; // r9d
  int v15; // r11d
  int v16; // xmm4_4
  _QWORD v18[3]; // [rsp+50h] [rbp-18h] BYREF

  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<WallpaperVisual>::`vftable';
  v9 = *a8;
  v10 = *a7;
  v11 = *a6;
  v12 = *a5;
  v13 = (unsigned int)std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v18, a3);
  WallpaperVisual::WallpaperVisual(a1 + 16, v15, v13, v14, v12, v11, v10, v9, v16);
  return a1;
}
