/*
 * XREFs of ?DrawImage@CRenderDataBounds@@UEAAJPEAVCResource@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddBounds@CRenderDataBounds@@IEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CRenderDataBounds::DrawImage(__int64 a1, __int64 a2, struct MilRectF *a3)
{
  if ( a2 )
  {
    CRenderDataBounds::AddBounds(a1, a3);
  }
  return 0LL;
}
