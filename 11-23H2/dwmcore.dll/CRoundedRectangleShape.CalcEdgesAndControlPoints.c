/*
 * XREFs of ?CalcEdgesAndControlPoints@CRoundedRectangleShape@@AEBAXPEAVCMilPoint2F@@@Z
 * Callers:
 *     ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 *     ?CreateIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     __security_check_cookie
 */

void __fastcall CRoundedRectangleShape::CalcEdgesAndControlPoints(CRoundedRectangleShape *this, struct CMilPoint2F *a2)
{
  FLOAT *v2; // r8
  __int64 v3; // r9
  float left; // xmm8_4
  float top; // xmm6_4
  float right; // xmm7_4
  float bottom; // xmm5_4
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  float *v13; // rdx
  FLOAT v14; // xmm2_4
  FLOAT v15; // xmm1_4
  float v16; // xmm0_4
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  float *v19; // rcx
  FLOAT v20; // xmm1_4
  FLOAT v21; // xmm2_4
  float v22; // xmm1_4
  FLOAT v23; // xmm1_4
  FLOAT v24; // xmm2_4
  float v25; // xmm1_4
  float *v26; // rdx
  FLOAT v27; // xmm1_4
  FLOAT v28; // xmm2_4
  float v29; // xmm0_4
  struct D2D_RECT_F v30; // [rsp+20h] [rbp-58h] BYREF

  CRoundedRectangleGeometryData::GetBaseRect(*((_QWORD *)this + 2) + 16LL, &v30);
  left = v30.left;
  top = v30.top;
  right = v30.right;
  bottom = v30.bottom;
  *v2 = v30.left;
  v2[1] = top;
  v2[6] = right;
  v2[7] = top;
  v2[16] = left;
  v2[17] = bottom;
  v2[22] = right;
  v2[23] = bottom;
  v8 = *(_QWORD *)(v3 + 16);
  if ( *(float *)(v8 + 32) > 0.0 && *(float *)(v8 + 36) > 0.0 )
  {
    v2[8] = left;
    v23 = top + *(float *)(v8 + 36);
    v2[9] = v23;
    v24 = left + *(float *)(v8 + 32);
    v2[3] = top;
    v2[24] = left;
    v2[2] = v24;
    v2[25] = v23 - (float)(*(float *)(v8 + 36) * 0.55228478);
    v25 = *(float *)(v8 + 32) * 0.55228478;
    v2[27] = top;
    v2[26] = v24 - v25;
  }
  v9 = *(_QWORD *)(v3 + 16);
  v10 = -(__int64)(*(_BYTE *)(v9 + 68) != 0) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(float *)(v10 + v9 + 40) > 0.0 && *(float *)(v10 + v9 + 44) > 0.0 )
  {
    if ( *(_BYTE *)(v9 + 68) )
    {
      v26 = (float *)(v9 + 32);
    }
    else
    {
      v26 = (float *)(v9 + 40);
    }
    v27 = right - *v26;
    v2[5] = top;
    v2[10] = right;
    v2[4] = v27;
    v28 = top + v26[1];
    v2[11] = v28;
    v29 = *v26 * 0.55228478;
    v2[29] = top;
    v2[30] = right;
    v2[28] = v29 + v27;
    v2[31] = v28 - (float)(v26[1] * 0.55228478);
  }
  v11 = *(_QWORD *)(v3 + 16);
  v12 = -(__int64)(*(_BYTE *)(v11 + 68) != 0) & 0xFFFFFFFFFFFFFFE8uLL;
  if ( *(float *)(v12 + v11 + 56) > 0.0 && *(float *)(v12 + v11 + 60) > 0.0 )
  {
    if ( *(_BYTE *)(v11 + 68) )
    {
      v13 = (float *)(v11 + 32);
    }
    else
    {
      v13 = (float *)(v11 + 56);
    }
    v14 = left + *v13;
    v2[19] = bottom;
    v2[12] = left;
    v2[18] = v14;
    v15 = bottom - v13[1];
    v2[13] = v15;
    v16 = *v13 * 0.55228478;
    v2[37] = bottom;
    v2[32] = left;
    v2[36] = v14 - v16;
    v2[33] = (float)(v13[1] * 0.55228478) + v15;
  }
  v17 = *(_QWORD *)(v3 + 16);
  v18 = -(__int64)(*(_BYTE *)(v17 + 68) != 0) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( *(float *)(v18 + v17 + 48) > 0.0 && *(float *)(v18 + v17 + 52) > 0.0 )
  {
    if ( *(_BYTE *)(v17 + 68) )
    {
      v19 = (float *)(v17 + 32);
    }
    else
    {
      v19 = (float *)(v17 + 48);
    }
    v2[14] = right;
    v20 = bottom - v19[1];
    v2[15] = v20;
    v21 = right - *v19;
    v2[21] = bottom;
    v2[34] = right;
    v2[20] = v21;
    v2[35] = (float)(v19[1] * 0.55228478) + v20;
    v22 = *v19;
    v2[39] = bottom;
    v2[38] = (float)(v22 * 0.55228478) + v21;
  }
}
