/*
 * XREFs of ?GetUpdatedDropShadowBounds@CLayerVisual@@QEBAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 */

void __fastcall CLayerVisual::GetUpdatedDropShadowBounds(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  CDropShadow *v3; // rcx
  _EVENT_DATA_DESCRIPTOR *v4; // rdx
  CDropShadow *v5; // rcx
  float Radius; // xmm0_4
  __int64 v7; // rcx
  _EVENT_DATA_DESCRIPTOR *v8; // r8
  __int64 v9; // [rsp+20h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-10h] BYREF

  *a3 = *a2;
  v3 = *(CDropShadow **)(a1 + 704);
  if ( v3 && !CDropShadow::GetMaskForLayerVisualNoRef(v3) )
  {
    v10 = *v4;
    Radius = CDropShadow::GetRadius(v5);
    v9 = *(_QWORD *)(v7 + 96);
    if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v10) )
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate((float *)&v10, Radius, Radius);
      *((float *)&v10.Ptr + 1) = *((float *)&v10.Ptr + 1) + *((float *)&v9 + 1);
      *(float *)&v10.Ptr = *(float *)&v10.Ptr + *(float *)&v9;
      *(float *)&v10.Size = *(float *)&v10.Size + *(float *)&v9;
      *(float *)&v10.Reserved = *(float *)&v10.Reserved + *((float *)&v9 + 1);
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(v8, &v10);
    }
  }
}
