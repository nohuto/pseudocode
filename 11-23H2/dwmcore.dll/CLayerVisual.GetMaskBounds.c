/*
 * XREFs of ?GetMaskBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 *     ?GetShadowBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetBoundsWithLayerEffect@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLayerVisual::GetMaskBounds(__int64 a1, _OWORD *a2)
{
  unsigned __int32 v2; // ebx
  CDropShadow *v3; // rcx
  float *v4; // rdx
  CVisual *v5; // r10
  signed __int32 BoundsWithLayerEffect; // eax
  __int64 v7; // rcx
  __int64 v9; // r9
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, float *, __int64); // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  float v15[2]; // [rsp+30h] [rbp-18h] BYREF
  float v16[4]; // [rsp+38h] [rbp-10h] BYREF

  v2 = 0;
  *a2 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v3 = *(CDropShadow **)(a1 + 704);
  if ( v3 )
  {
    if ( CDropShadow::GetMaskForLayerVisualNoRef(v3) )
    {
      if ( CVisual::GetEffectiveSize(v5, v15, v16) )
      {
        v11 = *(_QWORD *)(v10 + 64);
        v15[1] = v16[0];
        v12 = (__int64 (__fastcall ***)(_QWORD, float *, __int64))(v10 + 64 + *(int *)(v11 + 8));
        v13 = (**v12)(v12, v15, v9);
        v2 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x202u, 0LL);
        }
      }
    }
    else
    {
      BoundsWithLayerEffect = CLayerVisual::GetBoundsWithLayerEffect((__int64)v5, v4);
      v2 = BoundsWithLayerEffect;
      if ( BoundsWithLayerEffect < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, BoundsWithLayerEffect, 0x207u, 0LL);
      }
    }
  }
  return v2;
}
