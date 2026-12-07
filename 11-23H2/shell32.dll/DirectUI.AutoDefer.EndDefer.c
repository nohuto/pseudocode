/*
 * XREFs of ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 * Callers:
 *     ??1AutoDefer@DirectUI@@QEAA@XZ
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 *     ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?InvalidateSize@CAppControlHost@@UEAAJXZ
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 *     ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z
 *     ?OnPropertyChanged@CSplitButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 *     ?UnFreeze@ViewControl@@QEAAXXZ
 *     ?Update@CThumbnailControlHost@@QEAAJXZ
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator()
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator()
 *     _lambda_f277d3c648c9209581dee58520eaaf11_::operator()
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::EndDefer(DirectUI::AutoDefer *this)
{
  __int64 v1; // rdx

  v1 = *((unsigned int *)this + 2);
  if ( (_DWORD)v1 )
  {
    DirectUI::Element::EndDefer(*(_QWORD *)this, v1);
    *((_DWORD *)this + 2) = 0;
  }
}
