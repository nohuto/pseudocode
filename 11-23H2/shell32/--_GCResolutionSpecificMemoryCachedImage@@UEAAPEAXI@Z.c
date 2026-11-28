/*
 * XREFs of ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800BACF0
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800BAB94 (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155D34 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CResolutionSpecificMemoryCachedImage *__fastcall CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(
        CResolutionSpecificMemoryCachedImage *this,
        char a2)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x268uLL);
  return this;
}
