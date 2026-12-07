/*
 * XREFs of ?FinalRelease@CVisual@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearInteraction@CVisual@@QEAAXXZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 *     ?SetVisual@CInteraction@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CVisual::FinalRelease(CVisual *this)
{
  CInteraction *InteractionInternal; // rax

  InteractionInternal = CVisual::GetInteractionInternal(this);
  if ( InteractionInternal )
  {
    CInteraction::SetVisual(InteractionInternal, 0LL);
    CVisual::NotifyMidManipulationUpdate((__int64)this, 1u, this);
    CVisual::ClearInteraction(this);
  }
}
