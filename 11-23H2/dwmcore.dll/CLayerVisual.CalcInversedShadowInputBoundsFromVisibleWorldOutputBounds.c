/*
 * XREFs of ?CalcInversedShadowInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0PEAV2@1@Z
 * Callers:
 *     ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 * Callees:
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

void __fastcall CLayerVisual::CalcInversedShadowInputBoundsFromVisibleWorldOutputBounds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float *a5)
{
  float Radius; // xmm0_4
  float v6; // xmm6_4
  __int128 *v7; // rdx
  bool IsEmpty; // al
  _OWORD *v9; // r8
  float *v10; // r9
  __int64 v11; // rdx
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm0_4
  float v19; // xmm4_4
  float *v20; // rcx
  __int128 v21; // [rsp+20h] [rbp-28h] BYREF

  Radius = CDropShadow::GetRadius(*(CDropShadow **)(a1 + 704));
  v6 = Radius;
  v21 = *v7;
  IsEmpty = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v21);
  v11 = 0LL;
  if ( !IsEmpty )
  {
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate((float *)&v21, Radius, Radius);
  }
  *(_OWORD *)v10 = *v9;
  v12 = *v10;
  v13 = *(float *)&v21;
  if ( *(float *)&v21 > *v10 )
  {
    *(_DWORD *)v10 = v21;
    v12 = v13;
  }
  v14 = v10[1];
  v15 = *((float *)&v21 + 1);
  if ( *((float *)&v21 + 1) > v14 )
  {
    v10[1] = *((float *)&v21 + 1);
    v14 = v15;
  }
  v16 = v10[2];
  v17 = *((float *)&v21 + 2);
  if ( v16 > *((float *)&v21 + 2) )
  {
    v10[2] = *((float *)&v21 + 2);
    v16 = v17;
  }
  v18 = v10[3];
  v19 = *((float *)&v21 + 3);
  if ( v18 > *((float *)&v21 + 3) )
  {
    v10[3] = *((float *)&v21 + 3);
    v18 = v19;
  }
  if ( v16 <= v12 || v18 <= v14 )
  {
    *((_QWORD *)v10 + 1) = v11;
    *(_QWORD *)v10 = v11;
  }
  *(_OWORD *)a5 = *(_OWORD *)v10;
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(a5) )
  {
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(v20, v6, v6);
  }
}
