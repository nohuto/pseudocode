/*
 * XREFs of ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z
 * Callers:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z
 *     SHGetIconIndexFromPIDL
 *     SHIconIndexFromPIDL
 *     SHMapIDListToSystemImageListIndexAsync2
 *     SHMapPIDLToSystemImageListIndex
 * Callees:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall _GetILIndexFromItem(IShellFolder *psfParent, LPCITEMIDLIST pidl, int a3, int *a4)
{
  int IconW; // ebx
  struct IExtractIconW *v10[4]; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+44h] [rbp-54h]
  IShellFolder *v12; // [rsp+50h] [rbp-48h]
  LPCITEMIDLIST v13; // [rsp+58h] [rbp-40h]

  *a4 = Shell_GetStockImageIndex(0);
  if ( (a3 & 0x4000) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    memset_0(v10, 0, 0x40uLL);
    v12 = psfParent;
    v11 = a3 | 2;
    v13 = pidl;
    IconW = GetExtractIconW(psfParent, pidl, a3 | 2u, v10);
    if ( IconW >= 0 )
    {
      IconW = _GetILIndexGivenPXIcon((struct PXICONPARAMS *)v10, a4);
      ((void (__fastcall *)(struct IExtractIconW *))v10[0]->lpVtbl[1].GetIconLocation)(v10[0]);
    }
  }
  return (unsigned int)IconW;
}
