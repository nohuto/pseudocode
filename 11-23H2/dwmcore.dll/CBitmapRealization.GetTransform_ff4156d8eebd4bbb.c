/*
 * XREFs of ?GetTransform@CBitmapRealization@@$4PPPPPPPM@FA@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTransform@CBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

char __fastcall CBitmapRealization::GetTransform(__int64 a1, CMILMatrix *a2, __int64 a3)
{
  return CBitmapRealization::GetTransform(a1 - *(int *)(a1 - 4) - 80, a2, a3);
}
