/*
 * XREFs of ?TryMerge@CRoundedRectangleGeometryData@@SA_NAEBU1@0PEAU1@@Z
 * Callers:
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??$IsCloseToEmpty@X@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NM@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     __security_check_cookie
 *     _lambda_130f3fd38fafab82521855fb46aefe92_::operator()
 */

bool __fastcall CRoundedRectangleGeometryData::TryMerge(
        const struct CRoundedRectangleGeometryData *a1,
        const struct CRoundedRectangleGeometryData *a2,
        struct CRoundedRectangleGeometryData *a3)
{
  __int64 BaseRect; // rax
  __int64 v6; // r8
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm6_4
  float v13; // xmm0_4
  __int64 v14; // rcx
  int *v15; // r9
  int v16; // xmm4_4
  int v17; // xmm5_4
  __int64 v18; // rcx
  bool result; // al
  float v20; // [rsp+20h] [rbp-48h] BYREF
  float v21; // [rsp+24h] [rbp-44h]
  float v22; // [rsp+28h] [rbp-40h]
  float v23; // [rsp+2Ch] [rbp-3Ch]
  _BYTE v24[16]; // [rsp+30h] [rbp-38h] BYREF

  CRoundedRectangleGeometryData::GetBaseRect((__int64)a1, (__int64)&v20, a3, a1);
  BaseRect = CRoundedRectangleGeometryData::GetBaseRect((__int64)a2, (__int64)v24);
  v7 = v20;
  v8 = *(float *)BaseRect;
  if ( *(float *)BaseRect > v20 )
  {
    v20 = *(float *)BaseRect;
    v7 = v8;
  }
  v9 = v21;
  v10 = *(float *)(BaseRect + 4);
  v11 = v21;
  if ( v10 > v21 )
  {
    v21 = *(float *)(BaseRect + 4);
    v9 = v10;
    v11 = v10;
  }
  v12 = v22;
  if ( v22 > *(float *)(BaseRect + 8) )
  {
    v22 = *(float *)(BaseRect + 8);
    v12 = v22;
  }
  v13 = v23;
  if ( v23 > *(float *)(BaseRect + 12) )
  {
    v23 = *(float *)(BaseRect + 12);
    v13 = v23;
  }
  if ( v12 <= v7
    || v13 <= v11
    || TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsCloseToEmpty<void>(&v20, 0.0000011920929) )
  {
    *(_DWORD *)v6 = 0;
    result = 1;
    *(_DWORD *)(v6 + 4) = 0;
    *(_DWORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 16) = 0;
    *(_DWORD *)(v6 + 20) = 0;
    *(_DWORD *)(v6 + 48) = 0;
    *(_BYTE *)(v6 + 52) = 1;
  }
  else
  {
    *(float *)v6 = v7;
    *(float *)(v6 + 4) = v9;
    *(_DWORD *)(v6 + 8) = v16;
    *(_DWORD *)(v6 + 12) = v17;
    *(_BYTE *)(v6 + 52) = 0;
    *(_OWORD *)(v6 + 16) = 0LL;
    *(_OWORD *)(v6 + 32) = 0LL;
    return lambda_130f3fd38fafab82521855fb46aefe92_::operator()(v14, v15, (CRoundedRectangleGeometryData *)v6)
        && lambda_130f3fd38fafab82521855fb46aefe92_::operator()(v18, (int *)a2, a3);
  }
  return result;
}
