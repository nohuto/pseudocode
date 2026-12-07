/*
 * XREFs of ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?CalcInversedOffsetInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@AEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV3@2@Z
 *     ?CalcInversedShadowInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0PEAV2@1@Z
 *     ?GetMaskBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

void __fastcall CLayerVisual::CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds(
        __int64 a1,
        CMILMatrix *a2,
        __m128 *a3,
        __m128 *a4,
        __m128 *a5)
{
  CDropShadow *v6; // rcx
  float Radius; // xmm0_4
  signed __int32 MaskBounds; // eax
  __int64 v12; // rcx
  __m128 v13; // xmm6
  __int32 v14; // xmm8_4
  __int32 v15; // xmm9_4
  float v16; // xmm10_4
  float v17; // xmm8_4
  float v18; // xmm9_4
  float v19; // xmm10_4
  __m128 v20; // [rsp+38h] [rbp-A1h] BYREF
  __m128 v21; // [rsp+48h] [rbp-91h] BYREF
  __m128 v22; // [rsp+58h] [rbp-81h] BYREF
  __int128 v23; // [rsp+68h] [rbp-71h] BYREF
  __int128 v24; // [rsp+78h] [rbp-61h] BYREF
  __int128 v25; // [rsp+88h] [rbp-51h] BYREF

  v6 = *(CDropShadow **)(a1 + 704);
  v20 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  Radius = CDropShadow::GetRadius(v6);
  v22 = 0LL;
  MaskBounds = CLayerVisual::GetMaskBounds(a1, &v22);
  if ( MaskBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, MaskBounds, 0x242u, 0LL);
    *a4 = *a3;
    *a5 = *a3;
  }
  else
  {
    v21 = v22;
    if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(v21.m128_f32) )
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(v21.m128_f32, Radius, Radius);
    }
    CMILMatrix::Transform2DBoundsHelper<1>(a2, (struct MilRectF *)&v22, (float *)&v25);
    CMILMatrix::Transform2DBoundsHelper<1>(a2, (struct MilRectF *)&v21, (float *)&v23);
    v21 = *a3;
    CLayerVisual::CalcInversedOffsetInputBoundsFromVisibleWorldOutputBounds(
      a1,
      (__int128 *)a2,
      v21.m128_f32,
      (float *)&v23,
      v20.m128_f32,
      (__int64)&v24);
    v21 = v20;
    CLayerVisual::CalcInversedShadowInputBoundsFromVisibleWorldOutputBounds(
      a1,
      (__int64)&v21,
      (__int64)&v25,
      (__int64)&v20,
      (float *)&v24);
    v13 = v20;
    v14 = _mm_shuffle_ps(v20, v20, 85).m128_u32[0];
    v15 = _mm_shuffle_ps(v20, v20, 170).m128_u32[0];
    LODWORD(v16) = _mm_shuffle_ps(v20, v20, 255).m128_u32[0];
    *(unsigned __int64 *)((char *)v20.m128_u64 + 4) = __PAIR64__(v15, v14);
    v20.m128_f32[3] = v16;
    *a4 = v13;
    if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(v20.m128_f32) )
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(v20.m128_f32, Radius, Radius);
      v16 = v20.m128_f32[3];
      v15 = v20.m128_i32[2];
      v14 = v20.m128_i32[1];
      v13.m128_i32[0] = v20.m128_i32[0];
    }
    v20.m128_u64[0] = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 96LL);
    v17 = *(float *)&v14 + v20.m128_f32[1];
    v18 = *(float *)&v15 + v20.m128_f32[0];
    v19 = v16 + v20.m128_f32[1];
    a5->m128_f32[0] = v13.m128_f32[0] + v20.m128_f32[0];
    a5->m128_f32[1] = v17;
    a5->m128_f32[2] = v18;
    a5->m128_f32[3] = v19;
  }
}
