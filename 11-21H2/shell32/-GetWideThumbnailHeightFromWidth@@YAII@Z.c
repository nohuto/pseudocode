/*
 * XREFs of ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x180304420
 * Callers:
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180305C28 (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailHeightFromWidth(int a1)
{
  return MulDiv(a1, 13, 19);
}
