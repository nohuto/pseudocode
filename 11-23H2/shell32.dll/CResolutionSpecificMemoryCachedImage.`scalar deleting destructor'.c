/*
 * XREFs of ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CResolutionSpecificMemoryCachedImage *__fastcall CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(
        CResolutionSpecificMemoryCachedImage *this,
        char a2)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
