/*
 * XREFs of ?GetBoundsWithEffects@CLayerVisual@@UEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBoundsWithEffects@CVisual@@UEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLayerVisual::GetBoundsWithEffects(CDropShadow **this, __int128 *a2, __int128 *a3)
{
  signed __int32 BoundsWithEffects; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // ebx
  CDropShadow *v8; // rcx
  CDropShadow *v10; // rcx
  float Radius; // xmm6_4
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, float *, __int128 *); // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  float v17[2]; // [rsp+30h] [rbp-50h] BYREF
  float v18; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-40h]
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF

  BoundsWithEffects = CVisual::GetBoundsWithEffects((CVisual *)this, a2, a3);
  v7 = BoundsWithEffects;
  if ( BoundsWithEffects < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, BoundsWithEffects, 0xD3u, 0LL);
    return v7;
  }
  v8 = this[88];
  if ( v8 )
  {
    v20 = 0LL;
    Radius = CDropShadow::GetRadius(v8);
    v19[0] = *((_QWORD *)v10 + 12);
    if ( CDropShadow::GetMaskForLayerVisualNoRef(v10) )
    {
      if ( CVisual::GetEffectiveSize((CVisual *)this, v17, &v18) )
      {
        v13 = *(_QWORD *)(v12 + 64);
        v17[1] = v18;
        v14 = (__int64 (__fastcall ***)(_QWORD, float *, __int128 *))(v12 + 64 + *(int *)(v13 + 8));
        v15 = (**v14)(v14, v17, &v20);
        v7 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xE3u, 0LL);
          return v7;
        }
      }
    }
    else
    {
      v20 = *a3;
    }
    if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v20) )
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate((float *)&v20, Radius, Radius);
      *((float *)&v20 + 1) = *((float *)&v20 + 1) + *((float *)v19 + 1);
      *(float *)&v20 = *(float *)&v20 + *(float *)v19;
      *((float *)&v20 + 2) = *((float *)&v20 + 2) + *(float *)v19;
      *((float *)&v20 + 3) = *((float *)&v20 + 3) + *((float *)v19 + 1);
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(
        (_EVENT_DATA_DESCRIPTOR *)a3,
        (_EVENT_DATA_DESCRIPTOR *)&v20);
    }
  }
  return v7;
}
