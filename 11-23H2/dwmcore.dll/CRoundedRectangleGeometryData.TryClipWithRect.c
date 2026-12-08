/*
 * XREFs of ?TryClipWithRect@CRoundedRectangleGeometryData@@SA_NAEBU1@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAU1@@Z
 * Callers:
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ?DoesContain@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@QEBA_NW4RoundedCornerIndex@@@Z
 *     __security_check_cookie
 */

bool __fastcall CRoundedRectangleGeometryData::TryClipWithRect(__int64 a1, __int64 a2, __int64 a3)
{
  struct D2D_RECT_F *v3; // r8
  float *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  float left; // xmm8_4
  float v8; // xmm5_4
  float top; // xmm4_4
  float v10; // xmm7_4
  float right; // xmm6_4
  float v12; // xmm11_4
  float v13; // xmm1_4
  FLOAT v14; // xmm10_4
  float bottom; // xmm9_4
  float v16; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm7_4
  float v19; // xmm5_4
  float v20; // xmm8_4
  bool v21; // si
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r10
  char v25; // r11
  float v26; // xmm4_4
  float v27; // xmm5_4
  float v28; // xmm1_4
  float v29; // xmm0_4
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // r10
  char v33; // r11
  float v34; // xmm4_4
  float *v35; // rax
  float v36; // xmm2_4
  float v37; // xmm1_4
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // r10
  float *v41; // rax
  float v42; // xmm0_4
  float v43; // xmm1_4
  __int64 v44; // r9
  __int64 v45; // r10
  float v46; // xmm5_4
  float *v47; // r10
  float v48; // xmm1_4
  float v49; // xmm0_4
  struct D2D_RECT_F v51; // [rsp+20h] [rbp-A8h] BYREF
  struct D2D_RECT_F v52; // [rsp+30h] [rbp-98h] BYREF

  CRoundedRectangleGeometryData::GetBaseRect(a1, &v52);
  v51 = *v3;
  TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(&v51.left, 0.015625, 0.015625);
  if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain(&v51.left, &v52.left) )
  {
    *(_OWORD *)v5 = *(_OWORD *)v6;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(v6 + 16);
    *(_OWORD *)(v5 + 32) = *(_OWORD *)(v6 + 32);
    *(_QWORD *)(v5 + 48) = *(_QWORD *)(v6 + 48);
    return 1;
  }
  left = v52.left;
  v8 = *v4;
  v51 = v52;
  if ( v8 <= v52.left )
  {
    v8 = v51.left;
  }
  top = v51.top;
  v10 = v51.top;
  if ( v4[1] > v51.top )
  {
    top = v4[1];
    v10 = top;
  }
  right = v51.right;
  v12 = v51.right;
  v13 = v51.right;
  v14 = v51.right;
  if ( v51.right > v4[2] )
  {
    right = v4[2];
    v12 = right;
    v13 = right;
    v14 = right;
  }
  bottom = v51.bottom;
  v16 = v51.bottom;
  v17 = v51.bottom;
  if ( v51.bottom > v4[3] )
  {
    bottom = v4[3];
    v16 = bottom;
    v13 = v14;
    v17 = bottom;
  }
  if ( v12 <= v8 || v16 <= v10 || (float)(v13 - 0.0000011920929) <= v8 || (float)(v17 - 0.0000011920929) <= top )
  {
    *(_DWORD *)v5 = 0;
    *(_DWORD *)(v5 + 4) = 0;
    *(_DWORD *)(v5 + 8) = 0;
    *(_DWORD *)(v5 + 12) = 0;
    *(_DWORD *)(v5 + 16) = 0;
    *(_DWORD *)(v5 + 20) = 0;
    *(_DWORD *)(v5 + 48) = 0;
    *(_BYTE *)(v5 + 52) = 1;
    return 1;
  }
  v18 = v52.bottom;
  *(float *)v5 = v8;
  *(float *)(v5 + 4) = top;
  v19 = v8 - left;
  v20 = v52.right;
  *(float *)(v5 + 8) = right;
  *(float *)(v5 + 12) = bottom;
  *(_BYTE *)(v5 + 52) = 0;
  *(_DWORD *)(v5 + 48) = *(_DWORD *)(v6 + 48);
  *(_OWORD *)(v5 + 16) = 0LL;
  *(_OWORD *)(v5 + 32) = 0LL;
  v21 = COERCE_FLOAT(LODWORD(v19) & _xmm) <= 0.0000011920929;
  if ( CRoundedRectangleGeometryData::IsRoundedCorner(v6, 0) )
  {
    v28 = *(float *)(v24 + 16);
    v29 = *(float *)(v24 + 20);
    if ( v21 && v25 )
    {
      *(float *)(v23 + 16) = v28;
      *(float *)(v23 + 20) = v29;
    }
    else if ( (float)(v28 - v27) > 0.0000011920929 && (float)(v29 - v26) > 0.0000011920929 )
    {
      return 0;
    }
  }
  if ( CRoundedRectangleGeometryData::IsRoundedCorner(v22, 1u) )
  {
    v35 = (float *)(v32 + 16);
    if ( !*(_BYTE *)(v32 + 52) )
    {
      v35 = (float *)(v32 + 24);
    }
    v36 = *v35;
    v37 = v35[1];
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(right - v20) & _xmm) <= 0.0000011920929 && v33 )
    {
      *(float *)(v31 + 24) = v36;
      *(float *)(v31 + 28) = v37;
    }
    else if ( (float)(v36 - (float)(v20 - right)) > 0.0000011920929 && (float)(v37 - v34) > 0.0000011920929 )
    {
      return 0;
    }
  }
  if ( CRoundedRectangleGeometryData::IsRoundedCorner(v30, 2u) )
  {
    v41 = (float *)(v40 + 16);
    if ( !*(_BYTE *)(v40 + 52) )
    {
      v41 = (float *)(v40 + 32);
    }
    v42 = *v41;
    v43 = v41[1];
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(right - v20) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(bottom - v18) & _xmm) > 0.0000011920929 )
    {
      if ( (float)(v42 - (float)(v20 - right)) > 0.0000011920929
        && (float)(v43 - (float)(v18 - bottom)) > 0.0000011920929 )
      {
        return 0;
      }
    }
    else
    {
      *(float *)(v39 + 32) = v42;
      *(float *)(v39 + 36) = v43;
    }
  }
  if ( !CRoundedRectangleGeometryData::IsRoundedCorner(v38, 3u) )
  {
    return 1;
  }
  if ( *(_BYTE *)(v45 + 52) )
  {
    v47 = (float *)(v45 + 16);
  }
  else
  {
    v47 = (float *)(v45 + 40);
  }
  v48 = *v47;
  v49 = v47[1];
  if ( v21 && COERCE_FLOAT(COERCE_UNSIGNED_INT(bottom - v18) & _xmm) <= 0.0000011920929 )
  {
    *(float *)(v44 + 40) = v48;
    *(float *)(v44 + 44) = v49;
    return 1;
  }
  return (float)(v48 - v46) <= 0.0000011920929 || (float)(v49 - (float)(v18 - bottom)) <= 0.0000011920929;
}
