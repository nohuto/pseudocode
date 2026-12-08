/*
 * XREFs of ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 * Callers:
 *     ??$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@std@@YA?AV?$shared_ptr@VWallpaperVisual@@@0@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@0@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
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
        int *a8,
        __int64 a9)
{
  int v10; // xmm3_4
  int v11; // xmm2_4
  int v12; // xmm1_4
  int v13; // xmm0_4
  __int64 *v14; // rax
  unsigned int v15; // r9d
  _DWORD *v16; // r11
  unsigned int v17; // xmm4_4
  _QWORD v19[3]; // [rsp+50h] [rbp-18h] BYREF

  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<WallpaperVisual>::`vftable';
  v10 = *a8;
  v11 = *a7;
  v12 = *a6;
  v13 = *a5;
  v14 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)v19, a3);
  WallpaperVisual::WallpaperVisual((__int64 *)(a1 + 16), v16, v14, v15, v13, v12, v11, v10, v17);
  return a1;
}
