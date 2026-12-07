/*
 * XREFs of ?GetClassID@CDefView@@WEA@EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CFilterCondition@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CDefView::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFilterCondition::GetClassID((CFilterCondition *)(a1 - 64), a2);
}
