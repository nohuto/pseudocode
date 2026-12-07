/*
 * XREFs of ?v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 * Callees:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 */

void __fastcall CResolutionSpecificMemoryCachedImage::v_Reset(CResolutionSpecificMemoryCachedImage *this)
{
  *((_DWORD *)this + 152) = 4;
  CMemoryCachedImage::Reset(this);
}
