/*
 * XREFs of ?GetBounds@CParticleEmitter@@$4PPPPPPPM@A@EBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBounds@CParticleEmitter@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CParticleEmitter::GetBounds(__int64 a1, const struct D2D_SIZE_F *a2, _OWORD *a3)
{
  return CParticleEmitter::GetBounds(a1 - *(int *)(a1 - 4), a2, a3);
}
