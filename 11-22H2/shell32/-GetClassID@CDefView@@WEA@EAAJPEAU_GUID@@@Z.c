/*
 * XREFs of ?GetClassID@CDefView@@WEA@EAAJPEAU_GUID@@@Z @ 0x180170330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFilterCondition::GetClassID((CFilterCondition *)(a1 - 64), a2);
}
