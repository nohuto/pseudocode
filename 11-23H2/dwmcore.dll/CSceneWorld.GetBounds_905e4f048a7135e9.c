/*
 * XREFs of ?GetBounds@CSceneWorld@@$4PPPPPPPM@A@EBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBounds@CSceneWorld@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CSceneWorld::GetBounds(__int64 a1, _DWORD *a2, __int64 a3)
{
  return CSceneWorld::GetBounds(a1 - *(int *)(a1 - 4), a2, a3);
}
