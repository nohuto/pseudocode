/*
 * XREFs of ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 * Callers:
 *     ??1CBrowseForFolder@@AEAA@XZ
 *     ??1CConditionEvaluator@@UEAA@XZ
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ
 *     ??1CIncludeInLibrary@@AEAA@XZ
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ
 *     ??1CLibraryDropTarget@@EEAA@XZ
 *     ??1CLibraryLocationCommand@@EEAA@XZ
 *     ??1CLibrarySaveOperation@@EEAA@XZ
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ
 *     ??1CLocalCopyHelper@@IEAA@XZ
 *     ??1CLocationContextMenu@@MEAA@XZ
 *     ??1CManageLibraryLocationBase@@MEAA@XZ
 *     ??1COpenFileLocationMenu@@EEAA@XZ
 *     ??1CPublishedItem@@EEAA@XZ
 *     ??1CPublishedItemsFolder@@EEAA@XZ
 *     ??1CReadingPaneModuleHost@@EEAA@XZ
 *     ??1CScopeDialog@@AEAA@XZ
 *     ??1CTryHarderFactory@@AEAA@XZ
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ
 *     ?_Stop@CProgressDialog@@AEAAJXZ
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CPublishedItemsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ
 *     ?Release@CRelatedItem@@UEAAKXZ
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z
 *     ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z
 *     ?s_DestroyDPFEITEM@CAppSuggestedLocationsFolderEnum@@CAHPEAUCPFEITEM@1@PEAX@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z
 *     BBPurgeAll
 *     LibraryAddLocations
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IShellItem>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
