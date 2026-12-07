/*
 * XREFs of ?GetMPORects@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMPORects@CDxHandleYUVBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11@Z
 */

char __fastcall CDxHandleYUVBitmapRealization::GetMPORects(
        __int64 a1,
        CMILMatrix *a2,
        float *a3,
        __int64 a4,
        struct MilRectF *a5)
{
  return CDxHandleYUVBitmapRealization::GetMPORects(a1 - *(int *)(a1 - 4), a2, a3, a4, a5);
}
