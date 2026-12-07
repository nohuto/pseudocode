/*
 * XREFs of ?_GetCancelButtonEnabled@COperationStatusTile@@AEAA_NXZ
 * Callers:
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::_GetCancelButtonEnabled(COperationStatusTile *this)
{
  __int64 v1; // rbx
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax

  v1 = *((_QWORD *)this + 19);
  v2 = StrToID((__int64)L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
