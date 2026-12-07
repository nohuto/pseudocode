/*
 * XREFs of ?GetBounds@CDropShadow@@$4PPPPPPPM@A@EBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBounds@CDropShadow@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CDropShadow::GetBounds(__int64 a1, float *a2, __int64 a3)
{
  return CDropShadow::GetBounds(a1 - *(int *)(a1 - 4), a2, a3);
}
