/*
 * XREFs of ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 * Callers:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?AffectsVisual@CCompositionSpotLight@@UEAA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?D2DGeometryFromShape@CDrawingContext@@AEAAJPEBVCShape@@AEBVCMILMatrix@@PEAPEAUID2D1Geometry@@PEA_N@Z
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?TransformGeometry@CTransformedGeometryHelper@@SAJPEBVCMILMatrix@@PEAUID2D1Geometry@@PEAPEAU3@@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 *     _anonymous_namespace_::DecomposeMatrix
 *     TryFillRenderState
 * Callees:
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 */

bool __fastcall CMILMatrix::Is2DAffine<1>(__int64 a1, char a2)
{
  bool result; // al
  char v4; // al
  char v5; // r11

  if ( a2 )
  {
    return CMILMatrix::IsAffine<1>(a1, a2);
  }
  v4 = (char)(16 * *(_BYTE *)(a1 + 65)) >> 6;
  if ( v4 )
  {
    return v4 == 1;
  }
  if ( CMILMatrix::IsAffine<1>(a1, 0)
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 0.0) & _xmm) < 0.000081380211
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 36) - 0.0) & _xmm) < 0.000081380211 )
  {
    v5 = 1;
  }
  *(_BYTE *)(a1 + 65) &= 0xF3u;
  result = v5;
  *(_BYTE *)(a1 + 65) |= (-4 - 8 * v5) & 0xC;
  return result;
}
