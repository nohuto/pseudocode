/*
 * XREFs of ?TileImage@CRenderDataBounds@@UEAAJPEAVCResource@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUMilPoint2F@@M@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddBounds@CRenderDataBounds@@IEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

__int64 __fastcall CRenderDataBounds::TileImage(__int64 a1, __int64 a2, float *a3, __int64 a4, int a5)
{
  struct MilRectF *v5; // r8
  __int64 v6; // r9

  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(a3)
    && COERCE_FLOAT(a5 & _xmm) >= 0.0000011920929 )
  {
    CRenderDataBounds::AddBounds(v6, v5);
  }
  return 0LL;
}
