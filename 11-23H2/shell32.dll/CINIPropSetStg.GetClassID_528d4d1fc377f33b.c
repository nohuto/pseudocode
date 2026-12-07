/*
 * XREFs of ?GetClassID@CINIPropSetStg@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetClassID@CINIPropSetStg@@WBI@EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CINIPropSetStg::GetClassID(CINIPropSetStg *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_INIPropertySetStorage;
  return result;
}
