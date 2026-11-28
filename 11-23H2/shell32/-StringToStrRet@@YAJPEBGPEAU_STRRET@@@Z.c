/*
 * XREFs of ?StringToStrRet@@YAJPEBGPEAU_STRRET@@@Z @ 0x180285DD4
 * Callers:
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801BFA10 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall StringToStrRet(const unsigned __int16 *a1, struct _STRRET *a2)
{
  a2->uType = 0;
  return SHStrDupW(a1, &a2->pOleStr);
}
