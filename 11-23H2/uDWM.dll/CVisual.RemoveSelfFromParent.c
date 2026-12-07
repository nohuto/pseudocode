/*
 * XREFs of ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 * Callers:
 *     ??1CProjectedShadowScene@@MEAA@XZ
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callees:
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CVisual::RemoveSelfFromParent(CVisual *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    return VisualCollection::Remove((VisualCollection *)(v2 + 32), this);
  }
  else
  {
    return 0LL;
  }
}
