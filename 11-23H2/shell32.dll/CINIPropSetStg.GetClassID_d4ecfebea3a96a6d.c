/*
 * XREFs of ?GetClassID@CINIPropSetStg@@WBI@EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CINIPropSetStg@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CINIPropSetStg::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CINIPropSetStg::GetClassID((CINIPropSetStg *)(a1 - 24), a2);
}
