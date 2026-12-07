/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ
 * Callers:
 *     ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z
 *     __lambda_57c271e5238ca578bceb4913422a2e66_::operator()_::_1_::dtor$1
 *     __lambda_a03b92e4fb919f59dd226c79772b848b_::operator()_::_1_::dtor$1
 *     __lambda_f277d3c648c9209581dee58520eaaf11_::operator()_::_1_::dtor$1
 *     _CAppControlHost::InvalidateSize_::_1_::dtor$0
 *     _CCommandModuleInner::_InitRefreshButtons_::_1_::dtor$0
 *     _CCommandModuleInner::_RefreshButtons_::_1_::dtor$0
 *     _CControlPanelCategoryModuleInner::_AddElements_::_1_::dtor$0
 *     _CControlPanelNavModuleInner::_ShowElementsForMode_::_1_::dtor$0
 *     _CControlPanelNavModuleInner::_UpdateAppletModeLinks_::_1_::dtor$0
 *     _CControlPanelNavModuleInner::_UpdateCategoryList_::_1_::dtor$0
 *     _CDUIViewFrame::_OnResize_::_1_::dtor$0
 *     _CDUIViewFrame::SetShellView_::_1_::dtor$0
 *     _CInfoBar::OnEvent_::_1_::dtor$0
 *     _CMetadataExtractorWorkItem::Dispatch_::_1_::dtor$0
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$2
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$3
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$0
 *     _COperationStatusService::_RemoveTile_::_1_::dtor$0
 *     _COperationStatusTile::_CompleteTileClose_::_1_::dtor$0
 *     _COperationStatusTile::_CreateTileElement_::_1_::dtor$0
 *     _COperationStatusTile::OnHidden_::_1_::dtor$1
 *     _CPreviewTitleAreaWorkItem::Dispatch_::_1_::dtor$0
 *     _CProgressDialogUI::_ChangeFromToFields_::_1_::dtor$0
 *     _CProgressDialogUI::_CompleteSetExpanded_::_1_::dtor$0
 *     _CProgressDialogUI::_HandleUpdateLocations_::_1_::dtor$0
 *     _CProgressDialogUI::_SetExpandedState_::_1_::dtor$0
 *     _CSplitButton::OnPropertyChanged_::_1_::dtor$0
 *     _CStatusBarModuleInner::_UpdateVisibility_::_1_::dtor$2
 *     _CThumbnailControlHost::Update_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_InitializeLocationElements_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_InitializeLocationElements_::_1_::dtor$4
 *     _IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_SetCurrentDataMode_::_1_::dtor$1
 *     _IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::SetGlobalItemState_::_1_::dtor$0
 *     _IndividualConflictTileElement::ResetTileContentToDiscovering_::_1_::dtor$0
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$1
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized_::_1_::dtor$2
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$2
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$5
 *     _SyncProviderRecycleBinsContainer::LayoutInitialized_::_1_::dtor$2
 *     _ViewControl::OnPropertyChanged_::_1_::dtor$0
 *     _ViewControl::UnFreeze_::_1_::dtor$0
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  DirectUI::AutoDefer::EndDefer(this);
}
