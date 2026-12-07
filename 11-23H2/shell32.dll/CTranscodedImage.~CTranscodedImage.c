/*
 * XREFs of ??1CTranscodedImage@@UEAA@XZ
 * Callers:
 *     _CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry_::_1_::dtor$0
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTranscodedImage::~CTranscodedImage(CTranscodedImage *this)
{
  std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>((__int64)this + 1464);
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
