/*
 * XREFs of ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 * Callers:
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?TransformToDifferentScope@CCpuClippingData@@QEBA_NPEAV1@AEBVCMILMatrix@@1@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     __security_check_cookie
 */

char __fastcall CCpuClippingData::CalcScopeTransformFromWorld(
        const struct CMILMatrix *a1,
        const struct CMILMatrix *a2,
        struct CMILMatrix *a3)
{
  int v3; // eax
  __int128 v5; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  unsigned int v11; // xmm1_4
  __int64 v12; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v13; // r8
  __int128 v14; // [rsp+20h] [rbp-79h] BYREF
  __int128 v15; // [rsp+30h] [rbp-69h]
  __int128 v16; // [rsp+40h] [rbp-59h]
  __int128 v17; // [rsp+50h] [rbp-49h]
  int v18; // [rsp+60h] [rbp-39h]
  _OWORD v19[4]; // [rsp+70h] [rbp-29h] BYREF
  int v20; // [rsp+B0h] [rbp+17h]
  struct D2D_MATRIX_3X2_F v21; // [rsp+B8h] [rbp+1Fh] BYREF

  v3 = *((_DWORD *)a1 + 16);
  v5 = *((_OWORD *)a1 + 1);
  v14 = *(_OWORD *)a1;
  v8 = *((_OWORD *)a1 + 2);
  v18 = v3;
  v15 = v5;
  v9 = *((_OWORD *)a1 + 3);
  v16 = v8;
  v17 = v9;
  if ( !CMILMatrix::Invert((CMILMatrix *)&v14, (__int64)a2, a3) )
  {
    if ( COERCE_FLOAT(*((_DWORD *)a1 + 10) & _xmm) >= 0.000081380211 )
    {
      return 0;
    }
    if ( !CMILMatrix::IsPure2DUniformZ<1>((__int64)a1) )
    {
      return 0;
    }
    v11 = *((_DWORD *)a1 + 1);
    v21.m11 = *(FLOAT *)a1;
    *(_QWORD *)&v21.m[0][1] = __PAIR64__(*((_DWORD *)a1 + 4), v11);
    *(_QWORD *)&v21.m[1][1] = __PAIR64__(*((_DWORD *)a1 + 12), *((_DWORD *)a1 + 5));
    v21.dy = *((FLOAT *)a1 + 13);
    CMILMatrix::CMILMatrix((CMILMatrix *)v19, &v21);
    v18 = v20;
    v14 = v19[0];
    v15 = v19[1];
    v16 = v19[2];
    v17 = v19[3];
    if ( !CMILMatrix::Invert((CMILMatrix *)&v14, v12, v13) )
    {
      return 0;
    }
  }
  CMILMatrix::Multiply(a2, (const struct CMILMatrix *)&v14, a3);
  return 1;
}
