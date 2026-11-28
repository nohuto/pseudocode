/*
 * XREFs of ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18038EAFC
 * Callers:
 *     ?TryFindFolderOnRootDesktop@SyncRootTranslator@@CA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@PEAUIShellItem2@@@Z @ 0x18038F864 (-TryFindFolderOnRootDesktop@SyncRootTranslator@@CA-AV-$com_ptr_t@UIShellItem2@@Uerr_exception_po.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804BBE4C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x1805AEB90 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18061F2D0 (-GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     IsInUsersLibrariesFolder @ 0x18063075C (IsInUsersLibrariesFolder.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x1806320C0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180633F90 (-_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
