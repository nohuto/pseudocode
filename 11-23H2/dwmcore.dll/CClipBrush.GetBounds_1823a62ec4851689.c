/*
 * XREFs of ?GetBounds@CClipBrush@@$4PPPPPPPM@A@EBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBounds@CClipBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CClipBrush::GetBounds(__int64 a1, __int64 a2, float *a3)
{
  return CClipBrush::GetBounds(a1 - *(int *)(a1 - 4), a2, a3);
}
