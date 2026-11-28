/*
 * XREFs of SHBindToObject @ 0x18008BEC0
 * Callers:
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18000E4D0 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     _ParsePrinterName @ 0x18002D5A8 (_ParsePrinterName.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18003B810 (-Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1800568D0 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     SHCreateItemInKnownFolder @ 0x18008B960 (SHCreateItemInKnownFolder.c)
 *     SHBindToParent @ 0x18008BCC0 (SHBindToParent.c)
 *     SHGetPathFromIDListAlloc @ 0x18008BFD0 (SHGetPathFromIDListAlloc.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800B767C (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1800BA6CC (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindWithFolder2Shim @ 0x1800BAAB8 (SHBindWithFolder2Shim.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800D2800 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800E29D0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800E2AB0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800F9E20 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 *     ?Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z @ 0x180102538 (-Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18016F016 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801FFE14 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x18020359C (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180206E64 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x18020B848 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180226EA4 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180235AAC (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x18023F750 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180255F74 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x18025E45C (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     GetCachedIniForFolder @ 0x180260100 (GetCachedIniForFolder.c)
 *     GetTargetFromMergedFolderIDList @ 0x180260CE8 (GetTargetFromMergedFolderIDList.c)
 *     SHBindToObjectByName @ 0x180262394 (SHBindToObjectByName.c)
 *     SHBindToObjectWithMode @ 0x180262428 (SHBindToObjectWithMode.c)
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18027C558 (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18028B700 (-Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUH.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x1802A3D44 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x1802B6700 (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802E16F8 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802E28CC (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802F03EC (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F0F74 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x1802FCA30 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180301234 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180301D04 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180302654 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1803086F8 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x18033A544 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180358B10 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 *     ?Initialize@CPFDropTarget@@QEAAJXZ @ 0x180363344 (-Initialize@CPFDropTarget@@QEAAJXZ.c)
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180366A50 (-GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x18038E2F0 (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ @ 0x18039DF6C (-_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1803A95CC (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A989C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z @ 0x1803A99C0 (-_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A9AC4 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD170 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1803AE138 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x1803D00E0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1803D2344 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803D2A80 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803D4840 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Initialize@CMergedCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803D5B60 (-Initialize@CMergedCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1803D8448 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D88B4 (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     ?Init@CTasksFolder@@QEAAJXZ @ 0x1803F9618 (-Init@CTasksFolder@@QEAAJXZ.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180404770 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x180417BA0 (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180438C20 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x180439910 (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x180439BF4 (-_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x180440854 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180440DEC (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1804A1DB0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     EnumSpecialItemIDs @ 0x1804A73E0 (EnumSpecialItemIDs.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1804B7018 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x1804E235C (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x1804E5700 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18051C3B8 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18053E600 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x180542100 (-BrowseCallback@@YAHPEAUHWND__@@I_J1@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x180544B50 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054949C (-_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x180549D68 (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180596FBC (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1805970F4 (-RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContai.c)
 *     SHCreateFilteredIDList @ 0x180597874 (SHCreateFilteredIDList.c)
 *     SHSetPropertyFilter @ 0x1805979C0 (SHSetPropertyFilter.c)
 *     SHInvokeCommandOnDataObject @ 0x18059AB30 (SHInvokeCommandOnDataObject.c)
 *     AppendFolderFiltersToIDList @ 0x18059CD94 (AppendFolderFiltersToIDList.c)
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1805B370C (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z @ 0x1805B4060 (-NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z.c)
 *     ?_AfterLoad@CSFToolbar@@MEAAJXZ @ 0x1805C46C0 (-_AfterLoad@CSFToolbar@@MEAAJXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805D10E4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x1805D9E70 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x1805E32DC (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHBindToObject(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v8; // eax
  HRESULT v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  if ( psf )
    v8 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))psf->lpVtbl->QueryInterface)(
           psf,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v12);
  else
    v8 = CDesktopFolder_CreateInstanceWithBindContext(0LL, pbc, &GUID_000214e6_0000_0000_c000_000000000046, &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( pidl && pidl->mkid.cb )
      v10 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, IBindCtx *, const IID *const, void **))(*(_QWORD *)v12 + 40LL))(
              v12,
              pidl,
              pbc,
              riid,
              ppv);
    else
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v12)(v12, riid, ppv);
    v9 = v10;
    if ( v10 >= 0 && !*ppv )
      v9 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v9;
}
