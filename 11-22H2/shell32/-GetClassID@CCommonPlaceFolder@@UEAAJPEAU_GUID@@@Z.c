/*
 * XREFs of ?GetClassID@CCommonPlaceFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800E7510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::GetClassID(CCommonPlaceFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_CommonPlacesFolder;
  return result;
}
