/*
 * XREFs of ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$AccountStatusMonitorAadAttachedStateUpdated@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z
 *     ??$LibraryQueryFolder_FailedToCreateFilterCondition@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z
 *     ??$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z
 *     ??$LibraryQueryFolder_IGatherNotifyInit@AEAJ@LibraryQueryFolderTelemetry@@SAXAEAJ@Z
 *     ??$PreviewPaneVisible@AEA_N@PreviewPaneTelemetry@@SAXAEA_N@Z
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAG@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@$$QEAPEAG@Z
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@PEAG@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@$$QEAPEAG@Z
 *     ??1Completer@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAA@XZ
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 *     ?GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z
 *     ?RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z
 *     ?StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z
 *     ?StopActivity@SetAadAccountAttached@FileExplorerTelemetry@@MEAAXXZ
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor
 *     _anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged
 *     _anonymous_namespace_::AccountStatusMonitor::Start
 *     LibraryQueryFolder_CreateInstance
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall FileExplorerLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<FileExplorerLogging>::get(
                                          a1,
                                          _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
}
