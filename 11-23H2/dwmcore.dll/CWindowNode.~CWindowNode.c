/*
 * XREFs of ??1CWindowNode@@MEAA@XZ
 * Callers:
 *     ??_GCWindowNode@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@VCProcessAttribution@@@@YAXAEAPEAVCProcessAttribution@@@Z
 *     ??1CVisual@@MEAA@XZ
 *     ?Clear@CPtrArrayBase@@IEAAXXZ
 *     ?DiscardFlipExSurfaces@CWindowNode@@AEAAXXZ
 *     ?DiscardGdiSpriteBitmaps@CWindowNode@@AEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWindowNode::~CWindowNode(CWindowNode *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CWindowNode::`vftable';
  CWindowNode::DiscardGdiSpriteBitmaps(this);
  CWindowNode::DiscardFlipExSurfaces(this);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 99));
  *((_QWORD *)this + 99) = 0LL;
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 109));
  *((_QWORD *)this + 109) = 0LL;
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 110);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
  }
  ReleaseInterface<CProcessAttribution>((volatile signed __int32 **)this + 90);
  CPtrArrayBase::Clear((CWindowNode *)((char *)this + 784));
  CPtrArrayBase::Clear((CWindowNode *)((char *)this + 776));
  CVisual::~CVisual(this);
}
