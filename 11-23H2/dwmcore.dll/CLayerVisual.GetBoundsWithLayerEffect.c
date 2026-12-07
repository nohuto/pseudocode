/*
 * XREFs of ?GetBoundsWithLayerEffect@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?GetMaskBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetBounds@CEffectBrush@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?IsInfinite@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLayerVisual::GetBoundsWithLayerEffect(__int64 a1, float *a2)
{
  _OWORD *v2; // rsi
  signed __int32 Bounds; // ebx
  __int64 v6; // rcx
  __int64 *v7; // r9
  __int64 v8; // rcx
  float v9; // [rsp+40h] [rbp+8h] BYREF
  float v10; // [rsp+44h] [rbp+Ch]
  float v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = (_OWORD *)(a1 + 172);
  Bounds = 0;
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 172);
  if ( *(_QWORD *)(a1 + 712) && (CVisual::GetEffectiveSize((CVisual *)a1, &v9, &v11) || *(_BYTE *)(v6 + 728)) )
  {
    v10 = v11;
    v8 = *v7;
    if ( *v7 )
    {
      Bounds = CEffectBrush::GetBounds(v8, v2, (__int64)&v9, a2);
    }
    if ( Bounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, Bounds, 0x1C7u, 0LL);
    }
    else if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite(a2) )
    {
      *(_OWORD *)a2 = *v2;
    }
  }
  return (unsigned int)Bounds;
}
