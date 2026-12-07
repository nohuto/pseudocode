/*
 * XREFs of ?DiscardOldestFlipExSurfaces@CWindowNode@@AEAAX_K@Z
 * Callers:
 *     ?DiscardFlipExSurfaces@CWindowNode@@AEAAXXZ
 *     ?ProcessReadyFlipExSurfaces@CWindowNode@@AEAA_NXZ
 *     ?SetFlipExSurface@CWindowNode@@AEAAJPEAVCCompositionSurfaceBitmap@@@Z
 * Callees:
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?RemoveAt@CPtrArrayBase@@IEAAX_K0@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CWindowNode::DiscardOldestFlipExSurfaces(CWindowNode *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 *i; // rsi
  unsigned __int64 *v6; // rax

  v2 = 0LL;
  for ( i = (__int64 *)((char *)this + 784); v2 < a2; ++v2 )
  {
    v6 = CPtrArrayBase::operator[](i, v2);
    CResource::UnRegisterNotifierInternal(this, (struct CResource *)v6);
  }
  CPtrArrayBase::RemoveAt((CPtrArrayBase *)i, 0LL, a2);
}
