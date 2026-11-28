/*
 * XREFs of ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x18057A228
 * Callers:
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180579EB4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x18057A594 (-IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z.c)
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18057BB64 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18057BFC4 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x18057C160 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRealItemFromResFolder(
        struct IResultsFolderEx *a1,
        struct CSaveLocationPropertyBag *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct _GUID *a5,
        void **ppv)
{
  int v9; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  struct _ITEMIDLIST_RELATIVE *v12; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-20h] BYREF

  if ( a4 )
    *a4 = 0;
  *ppv = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IResultsFolderEx *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)a1 + 96LL))(
         a1,
         a3,
         &v12,
         &v14);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IResultsFolderEx *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 104LL))(a1, v14, &pv);
    if ( v9 >= 0 )
    {
      v9 = SHILCombine((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v12, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( v9 >= 0 )
      {
        v9 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
        if ( v9 >= 0 && a2 && a4 )
          v9 = (**(__int64 (__fastcall ***)(struct CSaveLocationPropertyBag *, struct _ITEMIDLIST_RELATIVE *, unsigned int *))a2)(
                 a2,
                 v12,
                 a4);
        CoTaskMemFree((LPVOID)pidl);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v9;
}
