/*
 * XREFs of ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18000E454 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18002E068 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800318A0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180034234 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18004C454 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18004C898 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180061BE8 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B4FD0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180105F10 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x180163A80 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180237CBC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180241794 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1802427F8 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x18025E45C (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x180262158 (ReplaceSearchIDListScope.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x180298290 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180299E38 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x18029A810 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802B3088 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BCEE0 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1803A3BC0 (--1CSummaryPage@@EEAA@XZ.c)
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x1803A4C40 (-Release@CLicensePage@@UEAAKXZ.c)
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x1803B0FF4 (-GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearch.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1803D17B0 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18043A6D4 (--1CFolderMenu@@EEAA@XZ.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18043AD00 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18043B050 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180446220 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180447EBC (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18047EBB0 (-ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1804808E8 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1804852AC (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1804A1DB0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1804A223C (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055D030 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     CommitLibraryChanges @ 0x180581108 (CommitLibraryChanges.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1805855A0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IShellItemArray>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
