/*
 * XREFs of ??1CTranscodedImage@@UEAA@XZ @ 0x1800E0118
 * Callers:
 *     _CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry_::_1_::dtor$0 @ 0x180188C79 (_CMultimonWallpaperState--CMultimonWallpaperEntry--CMultimonWallpaperEntry_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1801514A0 (--1-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVisual@@@.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155524 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTranscodedImage::~CTranscodedImage(CTranscodedImage *this)
{
  std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>((char *)this + 1464);
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
