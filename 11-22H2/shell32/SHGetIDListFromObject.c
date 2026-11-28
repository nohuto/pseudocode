/*
 * XREFs of SHGetIDListFromObject @ 0x180075A20
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18000D8B4 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     FindIDListbyFilterFlags @ 0x180016358 (FindIDListbyFilterFlags.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180016558 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180020CA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800219D4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x180021D54 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180022C1C (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800251CC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _anonymous_namespace_::GetTargetIdList @ 0x180026AE0 (_anonymous_namespace_--GetTargetIdList.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180027008 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180027D88 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     GetCachedIniForFolder @ 0x18002BF34 (GetCachedIniForFolder.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800330B0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800332A4 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800354E4 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x18003DE60 (-_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18003E2E8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180054DF8 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18005D93C (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18005FDB8 (-_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180068240 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18007593C (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x180075C68 (--R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x180091360 (GetPidlsFromTaskbarLayout.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800983FC (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x1800A9E74 (-ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B396C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800BB5E0 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C7318 (-TryTranslate@SyncRootTranslator@@SA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P.c)
 *     _lambda_77ca5cdad76238b09dc687230f0d0df5_::operator() @ 0x18014CD1C (_lambda_77ca5cdad76238b09dc687230f0d0df5_--operator().c)
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014D1B8 (-IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x180164DDC (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18019F650 (-Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z @ 0x1801B9390 (-WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?WriteLocations@COperationDataProvider@@UEAAJPEAUIShellItem@@0@Z @ 0x1801B9430 (-WriteLocations@COperationDataProvider@@UEAAJPEAUIShellItem@@0@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1801C42C6 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x1801D6630 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?Initialize@CExtractConstIcon@@UEAAJPEAUIShellItem@@K@Z @ 0x1801DB170 (-Initialize@CExtractConstIcon@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801E13B0 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetSyncStatusAsync@CSyncIntegrationManager@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801E1D30 (-GetSyncStatusAsync@CSyncIntegrationManager@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPR.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x18028BE10 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x18028C2F0 (-IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18028C6F0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x18028CE00 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18028F08C (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x18028FEC0 (-_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180290C54 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1802935D8 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x180294094 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     EnumShellItemsFromUnknown @ 0x1802A242C (EnumShellItemsFromUnknown.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802A34E4 (IUnknown_GetFolderTargetIDList.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802BDC1C (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802BE2A0 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x1802D9FBC (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x1802DA2D0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     CreateLinkFromItem @ 0x1802DFE00 (CreateLinkFromItem.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802E0A64 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x1802E0F00 (-Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7F80 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x1802EAA00 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18030A02C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030D600 (-Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030DE10 (-Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180312268 (-_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18031267C (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312FE0 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313D70 (-_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180314914 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 *     RefreshBrowserLayout @ 0x18032AC60 (RefreshBrowserLayout.c)
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x18032B6A8 (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 *     ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x18032BF90 (-BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z @ 0x18032C210 (-BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x18032C2A8 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18032C3C0 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18032C498 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18032DCE8 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18032F6C8 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18032FE7C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x180331654 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEAUIShellItem@@@Z @ 0x180336D80 (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertyk.c)
 *     ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180343208 (-DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x18034399C (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1803469E8 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x1803506A0 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180354884 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180363890 (-GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x18036DB34 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x18036DFEC (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18037459C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x180378FC4 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803792E4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037B054 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x18038EB54 (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180395F20 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x18039B464 (SHOpenOrGetWebBrowserAppForItem.c)
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039D82C (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039E9A8 (-SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039F4E4 (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SetItemStores@CItemSetOperations@@UEAAJPEAUIItemStore@@PEAUIItemStoreOwner@@@Z @ 0x1803DF050 (-SetItemStores@CItemSetOperations@@UEAAJPEAUIItemStore@@PEAUIItemStoreOwner@@@Z.c)
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1803E0850 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1803E12A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1803E21F8 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x180408AF0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x180411C94 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180411E7C (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180416010 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z @ 0x18042A000 (-Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@A.c)
 *     ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x180433A24 (-RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180447FE4 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18044F640 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x180451910 (-SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@P.c)
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180487150 (-Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049C750 (-InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x18049D100 (-Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z.c)
 *     ?Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z @ 0x18049D8E0 (-Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x18049F060 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18049F388 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x18049F700 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1804A47D8 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A6FE0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x1804AA720 (-_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1804AAEA8 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1804AAFB8 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1804BB310 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1804BB708 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1804BBB48 (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804BBE4C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1804BD6A0 (-AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804BE160 (-GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1804BFD70 (-RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF4B8 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1804E7448 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1804E754C (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1804F91F8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x180511114 (-SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCac.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x180513D48 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x1805153E4 (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18051AA20 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18052E1D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1805352C0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z @ 0x180536DB0 (-Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180550078 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055B430 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x18057B908 (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z.c)
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x18057CE90 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18057CFE0 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?IsGraphHomeFolder@@YAJPEAUIShellFolder@@PEA_N@Z @ 0x18057D244 (-IsGraphHomeFolder@@YAJPEAUIShellFolder@@PEA_N@Z.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x1805855A8 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180595B18 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180595E90 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1805A4750 (-Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1805C5374 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1805CB960 (-BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805E14A4 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z @ 0x1805E6490 (-PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180622C90 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180622DDC (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x18062F7E4 (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1806323E8 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1806324E0 (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     LibraryAddLocationWithUI @ 0x180632BC4 (LibraryAddLocationWithUI.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x18063364C (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x18063369C (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1806340C0 (-_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHGetTargetFolderItem @ 0x18064441C (SHGetTargetFolderItem.c)
 *     ?RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1806475E0 (-RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x1806482F4 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x18064A1E0 (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18064CF88 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18064D344 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x1806533B0 (-GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18065B3D4 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z @ 0x180661964 (-Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180671C70 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18069B340 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18069B4D0 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18069C9B0 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     _GetIdListForShellItem @ 0x18069E430 (_GetIdListForShellItem.c)
 *     ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x18069F5A0 (-Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1806A0A24 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A657C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB128 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetIDListFromObject(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  HRESULT IDList; // ebx
  HRESULT v5; // eax
  __int64 v6; // rcx
  struct IDataObject *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF

  *ppidl = 0LL;
  IDList = -2147467262;
  if ( !punk )
    return IDList;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
         &v9) < 0 )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v10) < 0 )
    {
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDataObject **))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v8) >= 0 )
      {
        IDList = DataObj_GetIDList(
                   v8,
                   DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP,
                   (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
        ((void (__fastcall *)(struct IDataObject *))v8->lpVtbl->Release)(v8);
      }
      goto LABEL_12;
    }
    IDList = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v10 + 40LL))(v10, ppidl);
    if ( IDList >= 0 && !*ppidl )
      IDList = -2147024894;
    v6 = v10;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v9 + 40LL))(v9, ppidl);
    v6 = v9;
    IDList = v5;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_12:
  if ( IDList < 0 )
  {
    IDList = _GetItemFromObjectWorker(punk, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v8);
    if ( IDList >= 0 )
    {
      IDList = ((__int64 (__fastcall *)(struct IDataObject *, LPITEMIDLIST *))v8->lpVtbl->QueryGetData)(v8, ppidl);
      ((void (__fastcall *)(struct IDataObject *))v8->lpVtbl->Release)(v8);
    }
  }
  return IDList;
}
