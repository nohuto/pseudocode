/*
 * XREFs of SHCreateItemWithParent @ 0x1800122A0
 * Callers:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18000DEDC (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800251CC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180027CD0 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     SHGetPathFromIDListAlloc @ 0x1800A43A0 (SHGetPathFromIDListAlloc.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB128 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateShellItem @ 0x1801A47E0 (SHCreateShellItem.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801B3386 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1801C3540 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801D4530 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801E13B0 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x180260260 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x18028D260 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x1802909CC (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x180290ED0 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18029F5D8 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x1802B95B0 (SHCreateItemFromRelativeName.c)
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C1618 (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x1802DF538 (-_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPro.c)
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18030B4C0 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x180330484 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180343D94 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1803441F0 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18034581C (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180355554 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180356024 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     SHCreateRelatedItemWithParent @ 0x180363C00 (SHCreateRelatedItemWithParent.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803E0250 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1803E14EC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1803E2048 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x180435380 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x180491B70 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804AD87C (-IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180570D7C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A21C0 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A2B4C (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1805B45B0 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805E0FF0 (-ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180623D00 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?FoundItem@CLibraryPropHandler@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180628C00 (-FoundItem@CLibraryPropHandler@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18062E708 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     SHBeginLabelEdit @ 0x18064F6E0 (SHBeginLabelEdit.c)
 *     ?OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180665C7C (-OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemWithParent(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppvItem)
{
  HRESULT v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  *ppvItem = 0LL;
  v9 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)v11 + 24LL))(
           v11,
           pidlParent,
           psfParent,
           pidl);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v11)(v11, riid, ppvItem);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
