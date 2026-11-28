/*
 * XREFs of ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1801514A0
 * Callers:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E00C0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x1800E0118 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800E20F0 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     _CCompositionWallpaperWindow::CaptureWindow_::_1_::dtor$1 @ 0x18015D87C (_CCompositionWallpaperWindow--CaptureWindow_--_1_--dtor$1.c)
 *     _CCompositionWallpaperWindow::v_OnCompositionChanged_::_1_::dtor$0 @ 0x18015F0BA (_CCompositionWallpaperWindow--v_OnCompositionChanged_--_1_--dtor$0.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$1 @ 0x180185F7F (_CTranscodedImage--CTranscodedImage_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180150E68 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 */

void __fastcall std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
