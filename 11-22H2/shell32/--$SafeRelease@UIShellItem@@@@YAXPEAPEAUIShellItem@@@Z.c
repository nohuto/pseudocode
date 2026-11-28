/*
 * XREFs of ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18001EF40 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180025D9C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800273A0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180054DF8 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x18005B064 (--1CReadingPaneModuleHost@@EEAA@XZ.c)
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x18005C1CC (--1CContextMenuExtensionImpl@@MEAA@XZ.c)
 *     ?_Stop@CProgressDialog@@AEAAJXZ @ 0x18005E960 (-_Stop@CProgressDialog@@AEAAJXZ.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18005FA90 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x180064080 (--1CIncludeInLibraryContextMenu@@EEAA@XZ.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180073BB8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z @ 0x1801C7960 (-s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18028B904 (--1CScopeDialog@@AEAA@XZ.c)
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ @ 0x18028D600 (-Release@CScopeTreeRootFilter@@UEAAKXZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802981DC (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x18029B470 (-Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z.c)
 *     ??1CTryHarderFactory@@AEAA@XZ @ 0x1802E02F4 (--1CTryHarderFactory@@AEAA@XZ.c)
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x1802E03F8 (--1CTryHarderItemPinnedLibrary@@EEAA@XZ.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18032BDC0 (-BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CBrowseForFolder@@AEAA@XZ @ 0x180342E58 (--1CBrowseForFolder@@AEAA@XZ.c)
 *     ?Release@CRelatedItem@@UEAAKXZ @ 0x180363980 (-Release@CRelatedItem@@UEAAKXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180371030 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     BBPurgeAll @ 0x18038B19C (BBPurgeAll.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x1803AF57C (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803AFB30 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x180410440 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ??1COpenFileLocationMenu@@EEAA@XZ @ 0x180410BFC (--1COpenFileLocationMenu@@EEAA@XZ.c)
 *     ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180411160 (-Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@.c)
 *     ??1CLocalCopyHelper@@IEAA@XZ @ 0x18041283C (--1CLocalCopyHelper@@IEAA@XZ.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x180413420 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x180431948 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ?Initialize@CPublishedItemsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804332F0 (-Initialize@CPublishedItemsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180434F2C (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x18049F700 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18049F858 (-_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEA.c)
 *     ?s_DestroyDPFEITEM@CAppSuggestedLocationsFolderEnum@@CAHPEAUCPFEITEM@1@PEAX@Z @ 0x1804AA920 (-s_DestroyDPFEITEM@CAppSuggestedLocationsFolderEnum@@CAHPEAUCPFEITEM@1@PEAX@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1804E7120 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x18051786C (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x180536860 (--1CManageLibraryLocationBase@@MEAA@XZ.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180549B10 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18054F554 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805A0D08 (--1CDelegatePropStoreFactory@@AEAA@XZ.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1805A9118 (--1CPublishedItem@@EEAA@XZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1805C4118 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180612338 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x18061ED48 (--1CIncludeInLibraryCommand@@EEAA@XZ.c)
 *     ??1CLibraryLocationCommand@@EEAA@XZ @ 0x18061EDB4 (--1CLibraryLocationCommand@@EEAA@XZ.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x18061EDF8 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18061F3D0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ??1CIncludeInLibrary@@AEAA@XZ @ 0x18062111C (--1CIncludeInLibrary@@AEAA@XZ.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1806227D0 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1806294A0 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x18062CF24 (-_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x18062DF14 (--1CLibraryDropTarget@@EEAA@XZ.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18062E9B0 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x18062F89C (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     LibraryAddLocations @ 0x180630ED0 (LibraryAddLocations.c)
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x180632270 (-Release@CLibraryLocationFileDialogEvent@@UEAAKXZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180633EBC (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IShellItem>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
