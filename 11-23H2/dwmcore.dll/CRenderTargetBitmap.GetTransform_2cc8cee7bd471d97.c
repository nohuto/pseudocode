/*
 * XREFs of ?GetTransform@CRenderTargetBitmap@@$4PPPPPPPM@BI@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTransform@CRenderTargetBitmap@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

char __fastcall CRenderTargetBitmap::GetTransform(__int64 a1, CMILMatrix *a2, __int64 a3)
{
  return CRenderTargetBitmap::GetTransform(a1 - *(int *)(a1 - 4) - 24, a2, a3);
}
