/*
 * XREFs of ?GetScaledLetterboxingMargins@CDxHandleBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaledLetterboxingMargins@CBitmapRealization@@QEBA_NPEAUMilRectF@@@Z
 */

char __fastcall CDxHandleBitmapRealization::GetScaledLetterboxingMargins(__int64 a1, struct MilRectF *a2)
{
  return CBitmapRealization::GetScaledLetterboxingMargins((CBitmapRealization *)(a1 - 360), a2);
}
