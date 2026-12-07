/*
 * XREFs of ?StringToStrRet@@YAJPEBGPEAU_STRRET@@@Z
 * Callers:
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall StringToStrRet(const unsigned __int16 *a1, struct _STRRET *a2)
{
  a2->uType = 0;
  return SHStrDupW(a1, &a2->pOleStr);
}
