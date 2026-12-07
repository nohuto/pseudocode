/*
 * XREFs of ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 *     ?Get2DBoundsUsing2DInverse@CMILMatrix@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetBoundsWithLayerEffect@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetMaskBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?GetShadowBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLayerVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
        CVisual *this,
        CMILMatrix *a2,
        __int64 a3,
        __int64 a4,
        float *a5,
        float *a6)
{
  bool v6; // zf
  signed __int32 ShadowBounds; // eax
  __int64 v12; // rcx
  unsigned __int32 v13; // ebx
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm4_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  CMILMatrix *v22; // rdx
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm1_4
  float v26; // xmm2_4
  float v27; // xmm1_4
  float v28; // xmm4_4
  float v29; // xmm3_4
  float v30; // xmm1_4
  int v31; // xmm1_4
  signed __int32 v32; // eax
  __int64 v33; // rcx
  signed __int32 BoundsWithLayerEffect; // eax
  __int64 v36; // rcx
  float v37; // xmm1_4
  float v38; // xmm0_4
  __int32 v39; // xmm1_4
  float v40; // xmm2_4
  float v41; // xmm4_4
  float v42; // xmm3_4
  float v43; // xmm2_4
  float v44; // xmm5_4
  float v45; // xmm3_4
  int v46; // xmm1_4
  signed __int32 v47; // eax
  __int64 v48; // rcx
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  float v53; // xmm0_4
  float v54; // xmm2_4
  float v55; // xmm4_4
  float v56; // xmm1_4
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm0
  signed __int32 v62; // eax
  __int64 v63; // rcx
  __m128 v64; // xmm1
  __int128 v65; // [rsp+30h] [rbp-B9h] BYREF
  __int128 v66; // [rsp+40h] [rbp-A9h]
  __int128 v67; // [rsp+50h] [rbp-99h]
  __int128 v68; // [rsp+60h] [rbp-89h]
  int v69; // [rsp+70h] [rbp-79h]
  __m128 v70; // [rsp+80h] [rbp-69h] BYREF
  __int128 v71; // [rsp+90h] [rbp-59h] BYREF
  __int128 v72; // [rsp+A0h] [rbp-49h] BYREF
  int v73; // [rsp+B0h] [rbp-39h]
  int v74; // [rsp+B4h] [rbp-35h]
  __m128 v75; // [rsp+B8h] [rbp-31h] BYREF
  int v76; // [rsp+C8h] [rbp-21h]
  int v77; // [rsp+CCh] [rbp-1Dh]
  __m128 v78; // [rsp+D0h] [rbp-19h] BYREF

  v6 = *((_QWORD *)this + 88) == 0LL;
  v70 = 0LL;
  if ( !v6 )
  {
    v75 = 0LL;
    v71 = 0LL;
    v78 = 0LL;
    ShadowBounds = CLayerVisual::GetShadowBounds((__int64)this, &v70);
    v13 = ShadowBounds;
    if ( ShadowBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, ShadowBounds, 0x12Au, 0LL);
      return v13;
    }
    if ( *((_BYTE *)this + 729) )
    {
      v49 = *((_OWORD *)a2 + 1);
      v69 = *((_DWORD *)a2 + 16);
      v72 = 0LL;
      v50 = *(_OWORD *)a2;
      v66 = v49;
      v51 = *((_OWORD *)a2 + 3);
      v65 = v50;
      v52 = *((_OWORD *)a2 + 2);
      v68 = v51;
      v67 = v52;
      if ( CMILMatrix::Get2DBoundsUsing2DInverse((CMILMatrix *)&v65, (float *)a3, (__int64)&v72) )
      {
        v53 = v70.m128_f32[0];
        if ( *(float *)&v72 > v70.m128_f32[0] )
        {
          v70.m128_i32[0] = v72;
          v53 = *(float *)&v72;
        }
        v54 = v70.m128_f32[1];
        if ( *((float *)&v72 + 1) > v70.m128_f32[1] )
        {
          v70.m128_i32[1] = DWORD1(v72);
          v54 = *((float *)&v72 + 1);
        }
        v55 = v70.m128_f32[2];
        if ( v70.m128_f32[2] > *((float *)&v72 + 2) )
        {
          v70.m128_i32[2] = DWORD2(v72);
          v55 = *((float *)&v72 + 2);
        }
        v56 = v70.m128_f32[3];
        if ( v70.m128_f32[3] > *((float *)&v72 + 3) )
        {
          v70.m128_i32[3] = HIDWORD(v72);
          v56 = *((float *)&v72 + 3);
        }
        if ( v55 <= v53 || v56 <= v54 )
        {
          v70 = 0uLL;
        }
      }
      v22 = (CMILMatrix *)&CMILMatrix::Identity;
    }
    else
    {
      CMILMatrix::Transform2DBoundsHelper<1>(a2, (struct MilRectF *)&v70, v70.m128_f32);
      v14 = *(float *)a3;
      v15 = v70.m128_f32[0];
      if ( *(float *)a3 > v70.m128_f32[0] )
      {
        v70.m128_i32[0] = *(_DWORD *)a3;
        v15 = v14;
      }
      v16 = *(float *)(a3 + 4);
      v17 = v70.m128_f32[1];
      if ( v16 > v70.m128_f32[1] )
      {
        v70.m128_i32[1] = *(_DWORD *)(a3 + 4);
        v17 = v16;
      }
      v18 = *(float *)(a3 + 8);
      v19 = v70.m128_f32[2];
      if ( v70.m128_f32[2] > v18 )
      {
        v70.m128_i32[2] = *(_DWORD *)(a3 + 8);
        v19 = v18;
      }
      v20 = *(float *)(a3 + 12);
      v21 = v70.m128_f32[3];
      if ( v70.m128_f32[3] > v20 )
      {
        v70.m128_i32[3] = *(_DWORD *)(a3 + 12);
        v21 = v20;
      }
      if ( v19 <= v15 || v21 <= v17 )
      {
        v70 = 0uLL;
      }
      v22 = a2;
    }
    CLayerVisual::CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds((__int64)this, v22, &v70, &v78, &v75);
    CLayerVisual::GetMaskBounds((__int64)this, &v71);
    if ( *((_BYTE *)this + 729) )
    {
      v57 = *((_OWORD *)a2 + 1);
      v69 = *((_DWORD *)a2 + 16);
      v72 = 0LL;
      v58 = *(_OWORD *)a2;
      v66 = v57;
      v59 = *((_OWORD *)a2 + 3);
      v65 = v58;
      v60 = *((_OWORD *)a2 + 2);
      v68 = v59;
      v67 = v60;
      if ( !CMILMatrix::Get2DBoundsUsing2DInverse((CMILMatrix *)&v65, (float *)a3, (__int64)&v72) )
      {
LABEL_27:
        TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(v78.m128_f32, (float *)&v71);
        TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(v75.m128_f32, (float *)&v71);
        if ( CDropShadow::GetMaskForLayerVisualNoRef(*((CDropShadow **)this + 88)) )
        {
          v64 = v75;
          *(__m128 *)a5 = v78;
          *(__m128 *)a6 = v64;
        }
        else
        {
          v31 = *(_DWORD *)(a3 + 20);
          v75 = v78;
          v76 = *(_DWORD *)(a3 + 16);
          v77 = v31;
          if ( *((_BYTE *)this + 729) )
          {
            v61 = *(_OWORD *)((char *)this + 172);
            v73 = 0;
            v74 = 0;
            v72 = v61;
            v62 = CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
                    this,
                    (CMILMatrix *)&CMILMatrix::Identity,
                    v75.m128_f32,
                    (__int64)&v72,
                    a5,
                    a6);
            v13 = v62;
            if ( v62 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v63, 0LL, 0, v62, 0x192u, 0LL);
            }
          }
          else
          {
            v32 = CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(this, a2, v75.m128_f32, a4, a5, a6);
            v13 = v32;
            if ( v32 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v32, 0x19Fu, 0LL);
            }
          }
        }
        return v13;
      }
      v24 = *(float *)&v71;
      if ( *(float *)&v72 > *(float *)&v71 )
      {
        LODWORD(v71) = v72;
        v24 = *(float *)&v72;
      }
      v26 = *((float *)&v71 + 1);
      if ( *((float *)&v72 + 1) > *((float *)&v71 + 1) )
      {
        DWORD1(v71) = DWORD1(v72);
        v26 = *((float *)&v72 + 1);
      }
      v28 = *((float *)&v71 + 2);
      if ( *((float *)&v71 + 2) > *((float *)&v72 + 2) )
      {
        DWORD2(v71) = DWORD2(v72);
        v28 = *((float *)&v72 + 2);
      }
      v29 = *((float *)&v72 + 3);
    }
    else
    {
      CMILMatrix::Transform2DBoundsHelper<1>(a2, (struct MilRectF *)&v71, (float *)&v71);
      v23 = *(float *)a3;
      v24 = *(float *)&v71;
      if ( *(float *)a3 > *(float *)&v71 )
      {
        LODWORD(v71) = *(_DWORD *)a3;
        v24 = v23;
      }
      v25 = *(float *)(a3 + 4);
      v26 = *((float *)&v71 + 1);
      if ( v25 > *((float *)&v71 + 1) )
      {
        DWORD1(v71) = *(_DWORD *)(a3 + 4);
        v26 = v25;
      }
      v27 = *(float *)(a3 + 8);
      v28 = *((float *)&v71 + 2);
      if ( *((float *)&v71 + 2) > v27 )
      {
        DWORD2(v71) = *(_DWORD *)(a3 + 8);
        v28 = v27;
      }
      v29 = *(float *)(a3 + 12);
    }
    v30 = *((float *)&v71 + 3);
    if ( *((float *)&v71 + 3) > v29 )
    {
      *((float *)&v71 + 3) = v29;
      v30 = v29;
    }
    if ( v28 <= v24 || v30 <= v26 )
    {
      v71 = 0uLL;
    }
    goto LABEL_27;
  }
  BoundsWithLayerEffect = CLayerVisual::GetBoundsWithLayerEffect((__int64)this, v70.m128_f32);
  v13 = BoundsWithLayerEffect;
  if ( BoundsWithLayerEffect < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, BoundsWithLayerEffect, 0x10Eu, 0LL);
  }
  else
  {
    CMILMatrix::Transform2DBoundsHelper<1>(a2, (struct MilRectF *)&v70, v70.m128_f32);
    v37 = *(float *)a3;
    v38 = v70.m128_f32[0];
    if ( *(float *)a3 > v70.m128_f32[0] )
    {
      v70.m128_i32[0] = *(_DWORD *)a3;
      v38 = v37;
    }
    v39 = v70.m128_i32[1];
    v40 = *(float *)(a3 + 4);
    v41 = v70.m128_f32[1];
    if ( v40 > v70.m128_f32[1] )
    {
      v70.m128_i32[1] = *(_DWORD *)(a3 + 4);
      v39 = LODWORD(v40);
      v41 = v40;
    }
    v42 = *(float *)(a3 + 8);
    v43 = v70.m128_f32[2];
    if ( v70.m128_f32[2] > v42 )
    {
      v70.m128_i32[2] = *(_DWORD *)(a3 + 8);
      v43 = v42;
    }
    v44 = *(float *)(a3 + 12);
    v45 = v70.m128_f32[3];
    if ( v70.m128_f32[3] > v44 )
    {
      v70.m128_i32[3] = *(_DWORD *)(a3 + 12);
      v45 = v44;
    }
    if ( v43 <= v38 || v45 <= v41 )
    {
      v38 = 0.0;
      v39 = 0;
      v43 = 0.0;
      v70 = 0uLL;
      v45 = 0.0;
    }
    v75.m128_u64[0] = __PAIR64__(v39, LODWORD(v38));
    v46 = *(_DWORD *)(a3 + 20);
    v76 = *(_DWORD *)(a3 + 16);
    v77 = v46;
    v75.m128_u64[1] = __PAIR64__(LODWORD(v45), LODWORD(v43));
    v47 = CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(this, a2, v75.m128_f32, a4, a5, a6);
    v13 = v47;
    if ( v47 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v48, 0LL, 0, v47, 0x120u, 0LL);
    }
  }
  return v13;
}
