/*
 * XREFs of ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088
 * Callers:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180032A54 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18003F1F8 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18003F5C0 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18004AD50 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18005EAE0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800668E4 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18007149C (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800B7E20 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800B7F60 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801B2790 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180252710 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x18027FEB0 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x1802A0B1C (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x1802A4BDC (ReplaceSearchIDListScope.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7920 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E9EBC (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x1802EAA00 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180315410 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18037A534 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180382FD4 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180383FBC (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1804250A8 (--1CSummaryPage@@EEAA@XZ.c)
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x180426120 (-Release@CLicensePage@@UEAAKXZ.c)
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x1804324F4 (-GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearch.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180452060 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C11F8 (--1CFolderMenu@@EEAA@XZ.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C1850 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804C1BC0 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804CE6F0 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1804D02AC (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18050E130 (-ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1805102B8 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x180514B40 (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1805352C0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x180535750 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180612784 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     CommitLibraryChanges @ 0x18062FD20 (CommitLibraryChanges.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180634210 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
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
