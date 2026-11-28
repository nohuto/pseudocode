/*
 * XREFs of ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800E22D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x180151CB0 (--1-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVisual@@@.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155D34 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CTranscodedImage *__fastcall CTranscodedImage::`vector deleting destructor'(CTranscodedImage *this, char a2)
{
  std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>((char *)this + 1464);
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x5D0uLL);
  return this;
}
