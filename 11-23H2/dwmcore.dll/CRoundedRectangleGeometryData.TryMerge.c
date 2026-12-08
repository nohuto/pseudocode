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
  FLOAT *BaseRect; // rax
  __int64 v6; // r8
  float left; // xmm3_4
  FLOAT v8; // xmm2_4
  FLOAT top; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float right; // xmm6_4
  float bottom; // xmm0_4
  __int64 v14; // rcx
  int *v15; // r9
  int v16; // xmm4_4
  int v17; // xmm5_4
  __int64 v18; // rcx
  bool result; // al
  struct D2D_RECT_F v20; // [rsp+20h] [rbp-48h] BYREF
  struct D2D_RECT_F v21; // [rsp+30h] [rbp-38h] BYREF

  CRoundedRectangleGeometryData::GetBaseRect((__int64)a1, &v20);
  BaseRect = (FLOAT *)CRoundedRectangleGeometryData::GetBaseRect((__int64)a2, &v21);
  left = v20.left;
  v8 = *BaseRect;
  if ( *BaseRect > v20.left )
  {
    v20.left = *BaseRect;
    left = v8;
  }
  top = v20.top;
  v10 = BaseRect[1];
  v11 = v20.top;
  if ( v10 > v20.top )
  {
    v20.top = BaseRect[1];
    top = v10;
    v11 = v10;
  }
  right = v20.right;
  if ( v20.right > BaseRect[2] )
  {
    v20.right = BaseRect[2];
    right = v20.right;
  }
  bottom = v20.bottom;
  if ( v20.bottom > BaseRect[3] )
  {
    v20.bottom = BaseRect[3];
    bottom = v20.bottom;
  }
  if ( right <= left
    || bottom <= v11
    || TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsCloseToEmpty<void>(&v20.left, 0.0000011920929) )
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
    *(float *)v6 = left;
    *(FLOAT *)(v6 + 4) = top;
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
