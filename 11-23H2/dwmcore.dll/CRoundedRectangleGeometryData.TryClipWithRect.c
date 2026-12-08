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

bool __fastcall CRoundedRectangleGeometryData::TryClipWithRect(__int64 a1)
{
  __int128 *v1; // r8
  float *v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10
  float v5; // xmm8_4
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm7_4
  float v9; // xmm6_4
  float v10; // xmm11_4
  float v11; // xmm1_4
  float v12; // xmm10_4
  float v13; // xmm9_4
  float v14; // xmm3_4
  float v15; // xmm0_4
  float v16; // xmm7_4
  float v17; // xmm5_4
  float v18; // xmm8_4
  bool v19; // si
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r10
  char v23; // r11
  float v24; // xmm4_4
  float v25; // xmm5_4
  float v26; // xmm1_4
  float v27; // xmm0_4
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // r10
  char v31; // r11
  float v32; // xmm4_4
  float *v33; // rax
  float v34; // xmm2_4
  float v35; // xmm1_4
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r10
  float *v39; // rax
  float v40; // xmm0_4
  float v41; // xmm1_4
  __int64 v42; // r9
  __int64 v43; // r10
  float v44; // xmm5_4
  float *v45; // r10
  float v46; // xmm1_4
  float v47; // xmm0_4
  __int128 v49; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v50; // [rsp+30h] [rbp-98h] BYREF

  CRoundedRectangleGeometryData::GetBaseRect(a1, (__int64)&v50);
  v49 = *v1;
  TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate((float *)&v49, 0.015625, 0.015625);
  if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain((float *)&v49, (float *)&v50) )
  {
    *(_OWORD *)v3 = *(_OWORD *)v4;
    *(_OWORD *)(v3 + 16) = *(_OWORD *)(v4 + 16);
    *(_OWORD *)(v3 + 32) = *(_OWORD *)(v4 + 32);
    *(_QWORD *)(v3 + 48) = *(_QWORD *)(v4 + 48);
    return 1;
  }
  v5 = *(float *)&v50;
  v6 = *v2;
  v49 = v50;
  if ( v6 <= *(float *)&v50 )
  {
    v6 = *(float *)&v49;
  }
  v7 = *((float *)&v49 + 1);
  v8 = *((float *)&v49 + 1);
  if ( v2[1] > *((float *)&v49 + 1) )
  {
    v7 = v2[1];
    v8 = v7;
  }
  v9 = *((float *)&v49 + 2);
  v10 = *((float *)&v49 + 2);
  v11 = *((float *)&v49 + 2);
  v12 = *((float *)&v49 + 2);
  if ( *((float *)&v49 + 2) > v2[2] )
  {
    v9 = v2[2];
    v10 = v9;
    v11 = v9;
    v12 = v9;
  }
  v13 = *((float *)&v49 + 3);
  v14 = *((float *)&v49 + 3);
  v15 = *((float *)&v49 + 3);
  if ( *((float *)&v49 + 3) > v2[3] )
  {
    v13 = v2[3];
    v14 = v13;
    v11 = v12;
    v15 = v13;
  }
  if ( v10 <= v6 || v14 <= v8 || (float)(v11 - 0.0000011920929) <= v6 || (float)(v15 - 0.0000011920929) <= v7 )
  {
    *(_DWORD *)v3 = 0;
    *(_DWORD *)(v3 + 4) = 0;
    *(_DWORD *)(v3 + 8) = 0;
    *(_DWORD *)(v3 + 12) = 0;
    *(_DWORD *)(v3 + 16) = 0;
    *(_DWORD *)(v3 + 20) = 0;
    *(_DWORD *)(v3 + 48) = 0;
    *(_BYTE *)(v3 + 52) = 1;
    return 1;
  }
  v16 = *((float *)&v50 + 3);
  *(float *)v3 = v6;
  *(float *)(v3 + 4) = v7;
  v17 = v6 - v5;
  v18 = *((float *)&v50 + 2);
  *(float *)(v3 + 8) = v9;
  *(float *)(v3 + 12) = v13;
  *(_BYTE *)(v3 + 52) = 0;
  *(_DWORD *)(v3 + 48) = *(_DWORD *)(v4 + 48);
  *(_OWORD *)(v3 + 16) = 0LL;
  *(_OWORD *)(v3 + 32) = 0LL;
  v19 = COERCE_FLOAT(LODWORD(v17) & _xmm) <= 0.0000011920929;
  if ( CRoundedRectangleGeometryData::IsRoundedCorner(v4, 0) )
  {
    v26 = *(float *)(v22 + 16);
    v27 = *(float *)(v22 + 20);
    if ( v19 && v23 )
    {
      *(float *)(v21 + 16) = v26;
      *(float *)(v21 + 20) = v27;
    }
    else if ( (float)(v26 - v25) > 0.0000011920929 && (float)(v27 - v24) > 0.0000011920929 )
    {
      return 0;
    }
  }
  if ( CRoundedRectangleGeometryData::IsRoundedCorner(v20, 1u) )
  {
    v33 = (float *)(v30 + 16);
    if ( !*(_BYTE *)(v30 + 52) )
    {
      v33 = (float *)(v30 + 24);
    }
    v34 = *v33;
    v35 = v33[1];
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v9 - v18) & _xmm) <= 0.0000011920929 && v31 )
    {
      *(float *)(v29 + 24) = v34;
      *(float *)(v29 + 28) = v35;
    }
    else if ( (float)(v34 - (float)(v18 - v9)) > 0.0000011920929 && (float)(v35 - v32) > 0.0000011920929 )
    {
      return 0;
    }
  }
  if ( CRoundedRectangleGeometryData::IsRoundedCorner(v28, 2u) )
  {
    v39 = (float *)(v38 + 16);
    if ( !*(_BYTE *)(v38 + 52) )
    {
      v39 = (float *)(v38 + 32);
    }
    v40 = *v39;
    v41 = v39[1];
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v9 - v18) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v13 - v16) & _xmm) > 0.0000011920929 )
    {
      if ( (float)(v40 - (float)(v18 - v9)) > 0.0000011920929 && (float)(v41 - (float)(v16 - v13)) > 0.0000011920929 )
      {
        return 0;
      }
    }
    else
    {
      *(float *)(v37 + 32) = v40;
      *(float *)(v37 + 36) = v41;
    }
  }
  if ( !CRoundedRectangleGeometryData::IsRoundedCorner(v36, 3u) )
  {
    return 1;
  }
  if ( *(_BYTE *)(v43 + 52) )
  {
    v45 = (float *)(v43 + 16);
  }
  else
  {
    v45 = (float *)(v43 + 40);
  }
  v46 = *v45;
  v47 = v45[1];
  if ( v19 && COERCE_FLOAT(COERCE_UNSIGNED_INT(v13 - v16) & _xmm) <= 0.0000011920929 )
  {
    *(float *)(v42 + 40) = v46;
    *(float *)(v42 + 44) = v47;
    return 1;
  }
  return (float)(v46 - v44) <= 0.0000011920929 || (float)(v47 - (float)(v16 - v13)) <= 0.0000011920929;
}
