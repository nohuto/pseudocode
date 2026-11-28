/*
 * XREFs of ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x1803578E8
 * Callers:
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180359170 (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailHeightFromWidth(int a1)
{
  return MulDiv(a1, 13, 19);
}
