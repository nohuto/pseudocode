/*
 * XREFs of ?GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CLayoutFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CLayoutFolder::GetClassID((CLayoutFolder *)(a1 - 16), a2);
}
