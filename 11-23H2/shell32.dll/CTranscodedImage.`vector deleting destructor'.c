/*
 * XREFs of ??_ECTranscodedImage@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CTranscodedImage *__fastcall CTranscodedImage::`vector deleting destructor'(CTranscodedImage *this, char a2)
{
  std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>((__int64)this + 1464);
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
