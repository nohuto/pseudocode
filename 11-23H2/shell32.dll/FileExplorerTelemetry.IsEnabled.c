/*
 * XREFs of ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@AEAH@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@AEAH@Z
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@0@@Z
 *     ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z
 *     ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEBJ@Z
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@1@@Z
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@H@Z
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetry@@@Z
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall FileExplorerTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<FileExplorerTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1, 0);
}
