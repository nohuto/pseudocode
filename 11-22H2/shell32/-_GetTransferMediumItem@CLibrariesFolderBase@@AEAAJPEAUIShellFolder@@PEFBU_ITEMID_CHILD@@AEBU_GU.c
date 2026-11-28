/*
 * XREFs of ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A2B4C
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A2C20 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803330A4 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateRelatedItem @ 0x180363B00 (SHCreateRelatedItem.c)
 */

__int64 __fastcall CLibrariesFolderBase::_GetTransferMediumItem(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  const struct _GUID *v7; // r8
  struct IShellItem *v9; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10);
  if ( v6 >= 0 )
  {
    v6 = _ConvertToNavigationItem((IUnknown *)v10, 1u, v7, (void **)&v9);
    if ( v6 >= 0 )
    {
      v6 = SHCreateRelatedItem(v9, a4, a5);
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v6;
}
