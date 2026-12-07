/*
 * XREFs of ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z
 * Callers:
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z
 *     ?TryFindFolderOnRootDesktop@SyncRootTranslator@@CA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@PEAUIShellItem2@@@Z
 *     IsInUsersLibrariesFolder
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
