/*
 * XREFs of SHCreateItemWithParent @ 0x18008C720
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800051E4 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x180067DD4 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHGetPathFromIDListAlloc @ 0x18008BFD0 (SHGetPathFromIDListAlloc.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5698 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016E3F0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801FEEE0 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x18023C458 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x18024B1F0 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x18024E960 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x18024EE64 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18025D070 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x1802760C0 (SHCreateItemFromRelativeName.c)
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18027C558 (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x180290F28 (-_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPro.c)
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802B38A0 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802DD594 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802F03EC (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802F086C (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802F1E84 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180301234 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180301D04 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     SHCreateRelatedItemWithParent @ 0x180310300 (SHCreateRelatedItemWithParent.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180358D60 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x18035A0CC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x18035AC1C (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x1803B3E9C (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18040CD90 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18042847C (-IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804DC460 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180509DD0 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A750 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     CFolderExtractImage_Create @ 0x18050DC14 (CFolderExtractImage_Create.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18051C3B8 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18053B250 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180543D90 (-ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180575470 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?FoundItem@CLibraryPropHandler@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18057A040 (-FoundItem@CLibraryPropHandler@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18057FAF0 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     SHBeginLabelEdit @ 0x18059AD90 (SHBeginLabelEdit.c)
 *     ?OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805B7E0C (-OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805ED0F0 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
