/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::catch$19
 *     __lambda_034adcb0546cc357e2952f5051c98dc4_::operator()_::_1_::catch$2
 *     __lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator()_::_1_::catch$1
 *     __lambda_16c53df8719282c89666fc44e0c1c168_::operator()_::_1_::catch$1
 *     __lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()_::_1_::catch$2
 *     __lambda_5ba9aecd51c2e75271bef5d2e5137c5b_::operator()_::_1_::catch$4
 *     __lambda_824a4054f8d683351b89e7785b1240a3_::operator()_::_1_::catch$2
 *     __lambda_866d8afef02056c2979aa989b61011f9_::operator()_::_1_::catch$2
 *     __lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&__::_1_::catch$9
 *     _AddSyncRootsToComboBox_::_1_::catch$16
 *     _CDefView::_DoContextMenuPopup_::_1_::catch$71
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16
 *     _CDefView::FilterByCondition_::_1_::catch$52
 *     _CDefView::OnActivateSelection_::_1_::catch$5
 *     _CDefView::OnActivateSelection_::_1_::catch$6
 *     _CDefView::OnBeginDrag_::_1_::catch$5
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::catch$11
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::catch$69
 *     _CDesktopWallpaper::_IsDefaultSpotlightImageCollection_::_1_::catch$4
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::catch$11
 *     _CEnumTask::RemoveDuplicateItems_::_1_::catch$59
 *     _CEnumTask::RemoveDuplicateItems_::_1_::catch$60
 *     _ClearRecommendedBlockListAsync$_ResumeCoro$1_::_1_::catch$5
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::catch$39
 *     _CReadingPaneUpdateWorkItem::Dispatch_::_1_::catch$8
 *     _CWallpaperRenderer::_BeginPaintBatch_::_1_::catch$2
 *     _CWallpaperRenderer::_EndPaintBatch_::_1_::catch$1
 *     _CWallpaperRenderer::PaintMonitor_::_1_::catch$1
 *     _DesktopSpotlightReportAction_::_1_::catch$84
 *     _DirectLaunch::details::TryGetHandlerWindowFromService_::_1_::catch$3
 *     _DisableDesktopSpotlight_::_1_::catch$8
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::catch$35
 *     _DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1_::_1_::catch$4
 *     _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::catch$4
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::catch$23
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::catch$17
 *     _FileActionMetadata::SetActionName_::_1_::catch$0
 *     _FileActionMetadata::SetShellItems_::_1_::catch$1
 *     _FolderOptionsDlgProc_::_1_::catch$30
 *     _GetSpotlightHotspotAttributes_::_1_::catch$119
 *     _GetSpotlightHotspotAttributes_::_1_::catch$120
 *     _GetWallpaperAttributes_::_1_::catch$11
 *     _GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::catch$25
 *     _HomeFolderSettings::GetAndUpdateIsAadAttached_::_1_::catch$2
 *     _IsDesktopSpotlightDisabledByPolicy_::_1_::catch$8
 *     _IsDesktopSpotlightEnabled_::_1_::catch$8
 *     _IsDesktopSpotlightImage_::_1_::catch$40
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::catch$54
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::catch$19
 *     _LibraryScopeHasNoSources_::_1_::catch$1
 *     _LogCurrentTheme_::_1_::catch$20
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::catch$40
 *     _PaintBatch::ProcessBatch_::_1_::catch$16
 *     _SaveFlyoutPosition_::_1_::catch$87
 *     _SaveFlyoutPosition_::_1_::catch$87_0
 *     _SecureBootToastHelper::CheckAndSendSecureBootNotification_::_1_::catch$0
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$7
 *     _SpotlightHotspotHandler_Action_::_1_::catch$8
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$4
 *     _SpotlightHotspotHandler_Like_::_1_::catch$4
 *     _SpotlightHotspotHandler_Next_::_1_::catch$8
 *     _SyncRootTranslator::TryTranslate_::_1_::catch$51
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
