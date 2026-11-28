/*
 * XREFs of ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803B1170
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800348D0 (DisplayNameOfW.c)
 *     SHIconIndexFromPIDL @ 0x1800D02D0 (SHIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803B4BC0 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18050BB70 (-v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetIconOf(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4)
{
  CLibrariesFolderBase *v4; // rsi
  HRESULT TargetParentAndItem; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *psfParent; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = -1;
  v4 = (CPublishedItemsFolder *)((char *)this - 88);
  TargetParentAndItem = CPublishedItemsFolder::v_GetTargetParentAndItem(
                          (CPublishedItemsFolder *)((char *)this - 88),
                          a2,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&psfParent,
                          (struct _ITEMID_CHILD **)&pv);
  if ( TargetParentAndItem >= 0 )
  {
    if ( (a3 & 0x20) == 0 && CLibrariesFolderBase::v_IsLibrary(v4, psfParent, (const struct _ITEMID_CHILD *)pv) )
    {
      TargetParentAndItem = DisplayNameOfW((__int64)psfParent, (const ITEMIDLIST *)pv, 1LL, pszPath, 0x104u);
      if ( TargetParentAndItem < 0 )
      {
LABEL_8:
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
        return (unsigned int)TargetParentAndItem;
      }
      if ( !PathFileExistsW(pszPath) )
      {
        TargetParentAndItem = -2147024894;
        goto LABEL_8;
      }
    }
    TargetParentAndItem = SHIconIndexFromPIDL(psfParent, (LPCITEMIDLIST)pv, a3, a4);
    goto LABEL_8;
  }
  return (unsigned int)TargetParentAndItem;
}
