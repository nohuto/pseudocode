/*
 * XREFs of SHCreateItemFromIDList
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??R_lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_@@QEBA@XZ
 *     ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?_InitTree@CScopeDialog@@AEAAJXZ
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z
 *     ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandler@@@Z
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z
 *     ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z
 *     ?GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z
 *     ?GetCurrentItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetDestinationItem@CByValueSingleConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?GetItem@CByValueConfirmationInterrupt@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetPendingItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     ?GetSearchRoot@CFolderShortcut@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?GetSearchRoot@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetSourceItem@CByValueSingleConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z
 *     ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Initialize@CScopeTreeRootFilter@@QEAAJXZ
 *     ?Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InternalResumeRT@CExtractThumbnailTask@@UEAAJXZ
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z
 *     ?IsGraphHomeFolder@@YAJPEAUIShellFolder@@PEA_N@Z
 *     ?IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ReadCurrentItem@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?ReadDestination@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ
 *     ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z
 *     _GetAppIDFromIDList
 *     _lambda_0357219cf5d3270c567d0431a358e121_::operator()
 *     CanDoNewFolderInFolderIDList
 *     CDBurn_GetStagingPathOrNormalPath
 *     CreateItemFromLink
 *     CreateItemFromUserInput
 *     CreateSearchOnAnyFolder
 *     GetFolderType
 *     GetNamespaceCLSIDFromIDList
 *     GetTargetItemFromMergedFolderIDList
 *     SHCreateItemFromParsingName
 *     SHCreateRelatedItemFromIDList
 *     SHCreateShellItem
 *     SHGetItemFromDataObject
 *     SHGetItemFromObject
 *     SHGetNameFromIDList
 *     SHGetPropertyStoreFromIDList
 *     SHGetTargetFolderIDList
 *     SHGetTargetFolderItem
 *     SHILAliasTranslate
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __stdcall SHCreateItemFromIDList(LPCITEMIDLIST pidl, const IID *const riid, void **ppv)
{
  HRESULT Instance; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  Instance = CShellItem_CreateInstance(0LL, (__int64)&GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (__int64)&v8);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)v8 + 32LL))(v8, pidl);
    if ( Instance >= 0 )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v8)(v8, riid, ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return Instance;
}
