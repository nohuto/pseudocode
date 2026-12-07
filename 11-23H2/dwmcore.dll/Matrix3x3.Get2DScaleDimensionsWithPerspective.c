/*
 * XREFs of ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 * Callees:
 *     ?Get2DScaleDimensions@Matrix3x3@@QEBA?AUD2D_VECTOR_2F@@XZ
 *     ?TransformHomogeneousPoint@Matrix3x3@@QEBA?AUfloat2@Numerics@Foundation@Windows@@U2345@@Z
 *     __security_check_cookie
 *     sqrtf_0
 */

char __fastcall Matrix3x3::Get2DScaleDimensionsWithPerspective(__int64 a1, float *a2, float *a3, float *a4)
{
  float v6; // xmm1_4
  char result; // al
  __int64 *v8; // r10
  float v9; // xmm2_4
  float *v10; // rax
  __int64 v11; // r10
  _QWORD *v12; // r9
  __int64 v13; // r11
  float v14; // xmm7_4
  float v15; // xmm6_4
  float v16; // xmm8_4
  float v17; // xmm0_4
  float v18[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v19; // [rsp+28h] [rbp-58h] BYREF
  float v20; // [rsp+38h] [rbp-48h]
  float v21; // [rsp+3Ch] [rbp-44h]

  if ( COERCE_FLOAT(*(_DWORD *)(a1 + 8) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(*(_DWORD *)(a1 + 20) & _xmm) < 0.0000011920929 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 1.0) & _xmm) < 0.0000011920929 )
    {
      Matrix3x3::Get2DScaleDimensions((Matrix3x3 *)a1, (struct D2D_VECTOR_2F)v18);
      v6 = v18[1];
      *a2 = v18[0];
      *a3 = v6;
      return 1;
    }
    v20 = 0.0;
    v19 = _xmm;
    v21 = 1.0;
LABEL_7:
    v8 = (__int64 *)&v19;
    do
    {
      v10 = Matrix3x3::TransformHomogeneousPoint((float *)a1, v18, *v8);
      v8 = (__int64 *)(v11 + 8);
      *v12 = *(_QWORD *)v10;
    }
    while ( v13 != 1 );
    v14 = v20 - *(float *)&v19;
    v15 = v21 - *((float *)&v19 + 1);
    v16 = sqrtf_0(
            (float)((float)(*((float *)&v19 + 2) - *(float *)&v19) * (float)(*((float *)&v19 + 2) - *(float *)&v19))
          + (float)((float)(*((float *)&v19 + 3) - *((float *)&v19 + 1))
                  * (float)(*((float *)&v19 + 3) - *((float *)&v19 + 1))));
    v17 = sqrtf_0((float)(v14 * v14) + (float)(v15 * v15));
    *a2 = v16;
    *a3 = v17;
    return 1;
  }
  if ( a4 )
  {
    v9 = (float)((float)(a4[3] - a4[1]) * 0.5) + a4[1];
    *(float *)&v19 = (float)((float)(a4[2] - *a4) * 0.5) + *a4;
    *((float *)&v19 + 1) = v9;
    *((float *)&v19 + 3) = v9;
    v20 = *(float *)&v19;
    *((float *)&v19 + 2) = *(float *)&v19 + 1.0;
    v21 = v9 + 1.0;
    goto LABEL_7;
  }
  result = 0;
  *a2 = 1.0;
  *a3 = 1.0;
  return result;
}
