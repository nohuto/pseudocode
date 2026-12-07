/*
 * XREFs of ?GetTransform@CGDISubSectionBitmapRealization@@$4PPPPPPPM@A@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTransform@CGDISubSectionBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

char __fastcall CGDISubSectionBitmapRealization::GetTransform(__int64 a1, CMILMatrix *a2, float *a3)
{
  return CGDISubSectionBitmapRealization::GetTransform(a1 - *(int *)(a1 - 4), a2, a3);
}
