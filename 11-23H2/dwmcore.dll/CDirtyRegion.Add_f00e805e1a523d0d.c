/*
 * XREFs of ?Add@CDirtyRegion@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Add@CDirtyRegion@@QEAAJAEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?AddInvalidRects@CRenderTarget@@UEAAXPEBVCVisualTree@@PEAVCDirtyRegion@@@Z
 *     ContributeRegionToDirty
 * Callees:
 *     ?_Add@CDirtyRegion@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsInfinite@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetFullDirty@CDirtyRegion@@QEAAXXZ
 */

__int64 __fastcall CDirtyRegion::Add(__int64 a1, float *a2)
{
  unsigned __int32 v2; // ebx
  __int64 v3; // rdx
  CDirtyRegion *v4; // r10
  signed __int32 v5; // eax
  __int64 v6; // rcx

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 4420) )
  {
    if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite(a2) )
    {
      CDirtyRegion::SetFullDirty(v4);
    }
    else
    {
      v5 = CDirtyRegion::_Add(v4, 0LL, 1u, v3);
      v2 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x19Du, 0LL);
      }
    }
  }
  return v2;
}
