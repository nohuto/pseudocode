/*
 * XREFs of ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??1CExecuteItem@@QEAA@XZ
 *     ??1CFolderMenu@@EEAA@XZ
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ
 *     ??1CPreviewMetadataInner@@MEAA@XZ
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ
 *     ??1CSummaryPage@@EEAA@XZ
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_ReInitialize@CDefView@@AEAAJXZ
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z
 *     ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?Release@CLicensePage@@UEAAKXZ
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     CommitLibraryChanges
 *     GetNameAndScopeFromFolderWithSearchRoot
 *     ReplaceSearchIDListScope
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IShellItemArray>(__int64 *a1)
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
