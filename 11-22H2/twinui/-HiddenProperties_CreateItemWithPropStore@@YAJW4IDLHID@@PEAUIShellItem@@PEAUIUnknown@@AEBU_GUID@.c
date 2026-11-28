/*
 * XREFs of ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5D84
 * Callers:
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801F3BAC (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 * Callees:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801F5B40 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 */

__int64 __fastcall HiddenProperties_CreateItemWithPropStore(
        __int64 a1,
        IUnknown *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 a4,
        void **ppv)
{
  void **v5; // rdi
  int v7; // ecx
  int IDListWithPropStore; // ebx
  void *v9; // rcx
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v5 = ppv;
  pv = 0LL;
  *ppv = 0LL;
  IDListWithPropStore = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&pv);
  if ( IDListWithPropStore >= 0 )
  {
    ppv = 0LL;
    IDListWithPropStore = HiddenProperties_CreateIDListWithPropStore(
                            v7,
                            (const struct _ITEMIDLIST_RELATIVE *)pv,
                            a3,
                            (ITEMIDLIST **)&ppv);
    if ( IDListWithPropStore >= 0 )
      IDListWithPropStore = SHCreateItemFromIDList((LPCITEMIDLIST)ppv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
    CoTaskMemFree(ppv);
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)IDListWithPropStore;
}
