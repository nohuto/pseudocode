/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 */

void __fastcall CSwitchItemGrid::SetPosition(struct tagPOINT *a1, _DWORD *a2, unsigned int a3, __int64 a4)
{
  if ( a2[2] - *a2 < a1[8].x - a1[7].x || a2[3] - a2[1] < a1[8].y - a1[7].y )
  {
    GridLayout::Reset((GridLayout *)&a1[96]);
  }
  CMultitaskingViewElementBase::SetPosition(a1, a2, a3, a4);
}
