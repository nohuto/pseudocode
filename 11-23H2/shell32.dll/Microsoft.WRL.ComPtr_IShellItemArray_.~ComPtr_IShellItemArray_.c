/*
 * XREFs of ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 *     __lambda_06dfa528a37539088417d4e81b250642_::operator()_::_1_::dtor$0
 *     __lambda_1cadacd0c1a3152fd96be4757a642f32_::operator()_::_1_::dtor$1
 *     __PopulateConstituentItems_::_1_::dtor$1
 *     _AreAllItemsAvailable_::_1_::dtor$1
 *     _AssocElementCreateAndInitForOpenWith_::_1_::dtor$1
 *     _CBandProxy::NavigateToPIDL_::_1_::dtor$1
 *     _CCommonPlaceFolder::_QueryLinks_::_1_::dtor$11
 *     _CCommonPlaceFolder::GetState_::_1_::dtor$3
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$14
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$3
 *     _CDefView::_ShouldReparentItem_::_1_::dtor$3
 *     _CDefView::CDefView_::_1_::dtor$8
 *     _CDefView::CleanupAfterContextMenu_::_1_::dtor$0
 *     _CDefView::DoCuratedContextMenu_::_1_::dtor$1
 *     _CDefView::DoCuratedContextMenu_::_1_::dtor$3
 *     _CDefView::OnActivateSelection_::_1_::dtor$1
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$3
 *     _CDesktopBrowser::EnsureContextMenuPresenter_::_1_::dtor$0
 *     _CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper_::_1_::dtor$2
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$0
 *     _CFSFolderViewCB::GetViewMode_::_1_::dtor$0
 *     _CFSIDLData::CreateFileGroupDescriptor_::_1_::dtor$0
 *     _CFSIDLData::HasFolder_::_1_::dtor$0
 *     _CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync_::_1_::dtor$0
 *     _CFSTransfer::_CreateSearchFolderItemOverPath_::_1_::dtor$2
 *     _CManageLibraryLocationBase::_HandleAddLocation_::_1_::dtor$3
 *     _CObservableItem::_ConfigureGroupCollectionImageManager_::_1_::dtor$4
 *     _CObservableItem::_TryRealizeItemsGroup_::_1_::dtor$1
 *     _CObservableItemCollection::_HandleCollectionResetEvent_::_1_::dtor$3
 *     _ConvertMSUriToFileUri_::_1_::dtor$6
 *     _CPCSettingsEnum::_GetClassicConditionFromItem_::_1_::dtor$2
 *     _CPCSettingsEnum::RunQuery_::_1_::dtor$0
 *     _CPostBootReminder::ShowLegacyBalloonReminders_::_1_::dtor$1
 *     _CProperTreeHost::_AppendAppNodes_::_1_::dtor$1
 *     _CProperTreeHost::_ConnectToView_::_1_::dtor$0
 *     _CProperTreeHost::_ShouldShowNavigationRoots_::_1_::dtor$0
 *     _CProperTreeHost::OnAfterContextMenu_::_1_::dtor$0
 *     _CreateShellItemArrayFromAliasNamespaces_::_1_::dtor$2
 *     _CShellExecute::CreateAssocArrayForHostResolved_::_1_::dtor$0
 *     _DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource_::_1_::dtor$0
 *     _EnumerateRegisteredProtocolProgIds_::_1_::dtor$0
 *     _FavoritesTelemetry::_GetHashedIdListFromDataObject_::_1_::dtor$0
 *     _Fire_ExplorerTelemetryFromSiteWithDataObject_::_1_::dtor$0
 *     _GetDefaultBrowserProgIdsAndAppId_::_1_::dtor$0
 *     _GetDefaultSaveLocation_::_1_::dtor$5
 *     _GetNamedPropertyStoreFromPropVariant_::_1_::dtor$0
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$2
 *     _GetScopeFromSearch_::_1_::dtor$0
 *     _GetWindowFromSite_::_1_::dtor$0
 *     _IsHighRelevanceOnlyQuery_::_1_::dtor$2
 *     _IsLibraryLocationOwnedByAnotherMachine_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$9
 *     _OnOpenWithApp_::_1_::dtor$2
 *     _SHGetPropertyStoreFromPropertyParsingName_::_1_::dtor$0
 *     _ShouldSuppressGrouping_::_1_::dtor$0
 *     _wil::ShellBindContextHelper::Set_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(a1);
}
