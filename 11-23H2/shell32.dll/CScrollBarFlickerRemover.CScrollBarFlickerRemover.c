/*
 * XREFs of ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callees:
 *     <none>
 */

CScrollBarFlickerRemover *__fastcall CScrollBarFlickerRemover::CScrollBarFlickerRemover(
        CScrollBarFlickerRemover *this,
        struct DirectUI::ScrollViewer *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  int LayoutPos; // eax

  *(_QWORD *)this = a2;
  v4 = StrToID((__int64)L"VerticalScrollBar");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v4);
  LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
  DirectUI::BaseScrollViewer::SetYBarVisibility(*(_QWORD *)this, (unsigned int)(LayoutPos != -3) + 1);
  return this;
}
