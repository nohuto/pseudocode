/*
 * XREFs of ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1803767DC
 * Callers:
 *     ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x18036DEE4 (--1CScrollBarFlickerRemover@@QEAA@XZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180376D88 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180382604 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CScrollBarFlickerRemover::UpdateScrollBar(DirectUI::BaseScrollViewer **this)
{
  DirectUI::BaseScrollViewer *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DirectUI::BaseScrollViewer::SetYBarVisibility(v2, 0);
    *this = 0LL;
  }
}
