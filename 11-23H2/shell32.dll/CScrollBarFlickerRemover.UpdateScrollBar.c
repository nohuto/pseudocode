/*
 * XREFs of ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ
 * Callers:
 *     ??1CScrollBarFlickerRemover@@QEAA@XZ
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CScrollBarFlickerRemover::UpdateScrollBar(CScrollBarFlickerRemover *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    DirectUI::BaseScrollViewer::SetYBarVisibility(v2, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
