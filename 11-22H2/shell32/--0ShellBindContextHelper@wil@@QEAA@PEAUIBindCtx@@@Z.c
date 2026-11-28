/*
 * XREFs of ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180079924
 * Callers:
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1800320EC (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180078EC0 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800797FC (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180280230 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028662C (-TranslatePidl@LibraryQueryFolder@@AEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_delete.c)
 *     ?GetItemFromParsingNameAndAttributes@wil@@YA?AV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z @ 0x18038EC1C (-GetItemFromParsingNameAndAttributes@wil@@YA-AV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z.c)
 *     ?TryFindFolderOnRootDesktop@SyncRootTranslator@@CA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@PEAUIShellItem2@@@Z @ 0x18038F864 (-TryFindFolderOnRootDesktop@SyncRootTranslator@@CA-AV-$com_ptr_t@UIShellItem2@@Uerr_exception_po.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x180395A00 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1805C9330 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x1806AA570 (_anonymous_namespace_--GetTargetItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LPBC *__fastcall wil::ShellBindContextHelper::ShellBindContextHelper(LPBC *ppbc, struct IBindCtx *a2)
{
  *ppbc = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  return ppbc;
}
