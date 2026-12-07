/*
 * XREFs of ?DiscardFlipExSurfaces@CWindowNode@@AEAAXXZ
 * Callers:
 *     ??1CWindowNode@@MEAA@XZ
 *     ?SetFlipExSurface@CWindowNode@@AEAAJPEAVCCompositionSurfaceBitmap@@@Z
 * Callees:
 *     ?DiscardOldestFlipExSurfaces@CWindowNode@@AEAAX_K@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 */

void __fastcall CWindowNode::DiscardFlipExSurfaces(CWindowNode *this)
{
  unsigned __int64 Count; // rax
  CWindowNode *v2; // r8

  Count = CPtrArrayBase::GetCount((CWindowNode *)((char *)this + 784));
  CWindowNode::DiscardOldestFlipExSurfaces(v2, Count);
}
