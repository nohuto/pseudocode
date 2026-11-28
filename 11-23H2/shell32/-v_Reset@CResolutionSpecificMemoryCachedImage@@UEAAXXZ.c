/*
 * XREFs of ?v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ @ 0x1801571D0
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180083D14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CResolutionSpecificMemoryCachedImage::v_Reset(CResolutionSpecificMemoryCachedImage *this)
{
  *((_DWORD *)this + 152) = 4;
  CMemoryCachedImage::Reset(this);
}
