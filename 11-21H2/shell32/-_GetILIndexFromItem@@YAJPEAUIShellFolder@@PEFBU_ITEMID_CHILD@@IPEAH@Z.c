/*
 * XREFs of ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180067A84
 * Callers:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180016954 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800D0050 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     SHIconIndexFromPIDL @ 0x1800D02D0 (SHIconIndexFromPIDL.c)
 *     SHGetIconIndexFromPIDL @ 0x1800D06F4 (SHGetIconIndexFromPIDL.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800ED9F0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800F91E4 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x180067DD4 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetILIndexFromItem(IShellFolder *psfParent, LPCITEMIDLIST pidl, int a3, int *a4)
{
  int IconW; // ebx
  struct IExtractIconW *v10[4]; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+44h] [rbp-54h]
  IShellFolder *v12; // [rsp+50h] [rbp-48h]
  LPCITEMIDLIST v13; // [rsp+58h] [rbp-40h]

  *a4 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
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
