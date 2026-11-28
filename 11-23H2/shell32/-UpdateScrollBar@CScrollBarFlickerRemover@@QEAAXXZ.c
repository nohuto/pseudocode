/*
 * XREFs of ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1801B97AC
 * Callers:
 *     ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x1803F46E8 (--1CScrollBarFlickerRemover@@QEAA@XZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803FBDD8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1804054D4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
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
