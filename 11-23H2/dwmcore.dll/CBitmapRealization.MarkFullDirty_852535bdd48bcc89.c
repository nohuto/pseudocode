/*
 * XREFs of ?MarkFullDirty@CBitmapRealization@@UEAAXXZ
 * Callers:
 *     ?MarkFullDirty@CBitmapRealization@@$4PPPPPPPM@A@EAAXXZ
 *     ?MarkFullDirty@CBitmapRealization@@$4PPPPPPPM@FA@EAAXXZ
 *     ?MarkFullDirty@CBitmapRealization@@$4PPPPPPPM@FI@EAAXXZ
 *     ?MarkFullDirty@CBitmapRealization@@$4PPPPPPPM@HA@EAAXXZ
 *     ?MarkFullDirty@CBitmapRealization@@$4PPPPPPPM@HI@EAAXXZ
 *     ?MarkFullDirty@CBitmapRealization@@$4PPPPPPPM@JA@EAAXXZ
 *     ?MarkFullDirty@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAXXZ
 *     ?MarkFullDirty@CDxHandleStereoBitmapRealization@@UEAAXXZ
 *     ?MarkFullDirty@CDxHandleYUVBitmapRealization@@UEAAXXZ
 * Callees:
 *     ?InvalidateDecodeBitmap@CBitmapRealization@@QEAAX_N@Z
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 */

void __fastcall CBitmapRealization::MarkFullDirty(CBitmapRealization *this)
{
  CD2DBitmapCache *v1; // rbx

  v1 = (CBitmapRealization *)((char *)this - 376);
  CBitmapRealization::InvalidateDecodeBitmap((CBitmapRealization *)((char *)this - 376), 0);
  CD2DBitmapCache::MarkFullInvalid(v1);
}
