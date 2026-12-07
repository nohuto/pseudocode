/*
 * XREFs of ?DrawRectangle@CRenderDataBounds@@UEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCLegacyMilBrush@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddBounds@CRenderDataBounds@@IEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CRenderDataBounds::DrawRectangle(__int64 a1, struct MilRectF *a2, __int64 a3)
{
  if ( a3 )
  {
    CRenderDataBounds::AddBounds(a1, a2);
  }
  return 0LL;
}
