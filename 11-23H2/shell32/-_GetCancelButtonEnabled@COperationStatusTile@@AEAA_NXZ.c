/*
 * XREFs of ?_GetCancelButtonEnabled@COperationStatusTile@@AEAA_NXZ @ 0x1803FEB28
 * Callers:
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18040281C (-_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAni.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTile::_GetCancelButtonEnabled(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v2 = StrToID(L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
