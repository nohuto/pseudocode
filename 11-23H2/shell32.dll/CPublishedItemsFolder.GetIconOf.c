/*
 * XREFs of ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 *     ?v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DisplayNameOfW
 *     SHIconIndexFromPIDL
 */

__int64 __fastcall CPublishedItemsFolder::GetIconOf(
        const struct _ITEMIDLIST_RELATIVE **this,
        ITEMIDLIST *a2,
        unsigned int a3,
        int *a4)
{
  CLibrariesFolderBase *v4; // rsi
  int TargetParentAndItem; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *v10; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = -1;
  v4 = (CLibrariesFolderBase *)(this - 11);
  TargetParentAndItem = CPublishedItemsFolder::v_GetTargetParentAndItem(
                          this - 11,
                          a2,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&v10,
                          (struct _ITEMID_CHILD **)&pv);
  if ( TargetParentAndItem >= 0 )
  {
    if ( (a3 & 0x20) == 0 && (unsigned int)CLibrariesFolderBase::v_IsLibrary(v4, v10, (const ITEMIDLIST *)pv) )
    {
      TargetParentAndItem = DisplayNameOfW((__int64)v10, (const ITEMIDLIST *)pv, 1LL, pszPath, 0x104u);
      if ( TargetParentAndItem < 0 )
      {
LABEL_8:
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
        return (unsigned int)TargetParentAndItem;
      }
      if ( !PathFileExistsW(pszPath) )
      {
        TargetParentAndItem = -2147024894;
        goto LABEL_8;
      }
    }
    TargetParentAndItem = SHIconIndexFromPIDL((__int64)v10, (__int64)pv, a3, (__int64)a4);
    goto LABEL_8;
  }
  return (unsigned int)TargetParentAndItem;
}
