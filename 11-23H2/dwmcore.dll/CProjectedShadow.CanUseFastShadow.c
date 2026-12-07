/*
 * XREFs of ?CanUseFastShadow@CProjectedShadow@@AEBA_NXZ
 * Callers:
 *     ?ComputeShadowPath@CProjectedShadow@@AEBA?AW4Enum@ShadowPath@@PEAVCDrawingContext@@@Z
 * Callees:
 *     ?IsRectangular@CProjectedShadowCaster@@QEBA_NXZ
 */

bool __fastcall CProjectedShadow::CanUseFastShadow(CProjectedShadowCaster **this, __int64 a2, __int64 a3, int *a4)
{
  return CProjectedShadowCaster::IsRectangular(this[10], a2, a3, a4)
      && (float)(*((float *)this + 98) * 0.5) >= *((float *)this + 24);
}
