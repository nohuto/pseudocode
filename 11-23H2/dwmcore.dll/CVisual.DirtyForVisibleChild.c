/*
 * XREFs of ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?SetVisible@CVisual@@QEAAX_N@Z
 * Callees:
 *     ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CVisual::DirtyForVisibleChild(CVisual *this, struct CVisual *a2)
{
  CVisual::PropagateFlags((__int64)this, 0x11u);
  CVisual::PropagateFlags((__int64)a2, 4u);
  CVisual::NotifyMidManipulationUpdate((__int64)this, 2u, a2);
}
