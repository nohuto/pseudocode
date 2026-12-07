/*
 * XREFs of SHCreateRelatedItemWithParent
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_VerifyIID@@YAJAEBU_GUID@@@Z
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemWithParent
 */

__int64 __fastcall SHCreateRelatedItemWithParent(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        struct _GUID *a3,
        void **a4)
{
  int Instance; // ebx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  Instance = _VerifyIID(a3);
  if ( Instance >= 0 )
  {
    Instance = SHCreateItemWithParent(
                 0LL,
                 psfParent,
                 pidl,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&ppvItem);
    if ( Instance >= 0 )
    {
      Instance = CRelatedItem::s_CreateInstance(ppvItem, a3, a4);
      ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
    }
  }
  return (unsigned int)Instance;
}
