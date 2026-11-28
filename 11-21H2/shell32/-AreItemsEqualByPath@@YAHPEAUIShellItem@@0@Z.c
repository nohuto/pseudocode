/*
 * XREFs of ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x180400168
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804351F4 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x180516730 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180570980 (-GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     IsInUsersLibrariesFolder @ 0x180581B34 (IsInUsersLibrariesFolder.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x180583490 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180585320 (-_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall AreItemsEqualByPath(struct IShellItem *a1, struct IShellItem *a2)
{
  _BYTE v3[8]; // [rsp+30h] [rbp-18h] BYREF

  return ((unsigned int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _BYTE *))a1->lpVtbl->Compare)(
           a1,
           a2,
           805306368LL,
           v3) == 0;
}
