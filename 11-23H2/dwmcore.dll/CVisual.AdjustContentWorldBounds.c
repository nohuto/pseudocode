/*
 * XREFs of ?AdjustContentWorldBounds@CVisual@@AEBA_NPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCDirtyRegion@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?HasPixelSnappedContent@CVisual@@IEBA_NXZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CVisual::AdjustContentWorldBounds(CVisual *this, float *a2)
{
  char v4; // bl
  float v5; // xmm6_4

  if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(a2) )
  {
    return 0;
  }
  v4 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(CVisual *))(*(_QWORD *)this + 336LL))(this) )
  {
    v5 = FLOAT_0_5;
  }
  else
  {
    v5 = 0.0;
  }
  if ( CVisual::HasPixelSnappedContent(this) )
  {
    v5 = v5 + 0.5;
  }
  if ( v5 != 0.0 )
  {
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(a2, v5, v5);
  }
  return v4;
}
