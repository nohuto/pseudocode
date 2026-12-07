/*
 * XREFs of ?GetMPORects@CDxHandleBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMPORects@CBitmapRealization@@QEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11@Z
 */

char __fastcall CDxHandleBitmapRealization::GetMPORects(__int64 a1, CMILMatrix *a2, float *a3, float *a4, float *a5)
{
  return CBitmapRealization::GetMPORects((CBitmapRealization *)(a1 - 360), a2, a3, a4, a5);
}
