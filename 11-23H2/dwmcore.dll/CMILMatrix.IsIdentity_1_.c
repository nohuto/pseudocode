/*
 * XREFs of ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 * Callers:
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?RenderNoOpLayer@CExternalLayer@@MEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 */

bool __fastcall CMILMatrix::IsIdentity<1>(__int64 a1)
{
  bool v1; // bl
  char v3; // al
  bool result; // al

  v1 = 0;
  v3 = (char)(*(_BYTE *)(a1 + 64) << 6) >> 6;
  if ( v3 )
  {
    return v3 == 1;
  }
  if ( CMILMatrix::IsTranslate<1>(a1)
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 48) - 0.0) & _xmm) < 0.000081380211
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 52) - 0.0) & _xmm) < 0.000081380211 )
  {
    v1 = COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 56) - 0.0) & _xmm) < 0.000081380211;
  }
  *(_BYTE *)(a1 + 64) &= 0xFCu;
  result = v1;
  *(_BYTE *)(a1 + 64) |= (-1 - 2 * v1) & 3;
  return result;
}
