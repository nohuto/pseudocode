/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 */

__int64 __fastcall CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        PROPVARIANT *a3)
{
  unsigned __int16 *PropertyStorage; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  PropertyStorage = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorage(a1, (__int64)&cb, (__int64)a3, 2147942487LL);
  if ( PropertyStorage )
  {
    v5 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)PropertyStorage, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
    {
      return (unsigned int)-2147023288;
    }
  }
  return (unsigned int)v5;
}
