/*
 * XREFs of __tailMerge_api_ms_win_storage_exports_internal_l1_1_0_dll
 * Callers:
 *     __imp_load__CleanRecentDocs
 *     __imp_load__PredictReasonableImpact
 *     __imp_load_CCachedShellItem_CreateInstance
 *     __imp_load_CCollectionFactory_CreateInstance
 *     __imp_load_CDesktopFolder_CreateInstanceWithBindContext
 *     __imp_load_CFileOperationRecorder_CreateInstance
 *     __imp_load_CFSFolder_AdjustForSlowColumn
 *     __imp_load_CFSFolder_CreateFolder
 *     __imp_load_CFSFolder_IsCommonItem
 *     __imp_load_CheckSmartScreenWithAltFile
 *     __imp_load_CMruLongList_CreateInstance
 *     __imp_load_CopyDefaultLibrariesFromGroupPolicy
 *     __imp_load_CPrivateProfileCache_Save
 *     __imp_load_CreateItemArrayFromItemStore
 *     __imp_load_CreateItemArrayFromObjectArray
 *     __imp_load_CreateLocalizationDesktopIni
 *     __imp_load_CreateSortColumnArray
 *     __imp_load_CRegFolder_CreateAndInit
 *     __imp_load_CShellItem_CreateInstance
 *     __imp_load_CShellItemArray_CreateInstance
 *     __imp_load_CShellItemArrayAsCollection_CreateInstance
 *     __imp_load_CShellItemArrayAsVirtualizedObjectArray_CreateInstance
 *     __imp_load_CShellItemArrayWithCommonParent_CreateInstance
 *     __imp_load_CTaskAddDoc_Create
 *     __imp_load_CustomStatePropertyDescription_CreateWithItemPropertyStore
 *     __imp_load_CViewSettings_CreateInstance
 *     __imp_load_DataAccessCaches_InvalidateForLibrary
 *     __imp_load_DetermineFolderDestinationParentAppID
 *     __imp_load_EnumShellItemsFromEnumFullIdList
 *     __imp_load_GetCommandProviderForFolderType
 *     __imp_load_GetFileUndoText
 *     __imp_load_GetFindDataForPath
 *     __imp_load_GetInfoForFileInUse
 *     __imp_load_GetRegDataDrivenCommand
 *     __imp_load_GetRegDataDrivenCommandWithAssociation
 *     __imp_load_GetSelectionStateFromItemArray
 *     __imp_load_GetThreadFlags
 *     __imp_load_Global_WindowsStorage_afNotRedirected
 *     __imp_load_Global_WindowsStorage_ccIcon
 *     __imp_load_Global_WindowsStorage_csIconCache
 *     __imp_load_Global_WindowsStorage_dwThreadBindCtx
 *     __imp_load_Global_WindowsStorage_dwThreadInitializing
 *     __imp_load_Global_WindowsStorage_esServerMode
 *     __imp_load_Global_WindowsStorage_fEndInitialized
 *     __imp_load_Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated
 *     __imp_load_Global_WindowsStorage_fIconCacheIsValid
 *     __imp_load_Global_WindowsStorage_fNeedsInitBroadcast
 *     __imp_load_Global_WindowsStorage_iLastSysIcon
 *     __imp_load_Global_WindowsStorage_iLastSystemColorDepth
 *     __imp_load_Global_WindowsStorage_iUseLinkPrefix
 *     __imp_load_Global_WindowsStorage_lProcessClassCount
 *     __imp_load_Global_WindowsStorage_lrFlags
 *     __imp_load_Global_WindowsStorage_MaxIcons
 *     __imp_load_Global_WindowsStorage_tlsIconCache
 *     __imp_load_Global_WindowsStorage_Untyped_FileClassSRWLock
 *     __imp_load_Global_WindowsStorage_Untyped_MountPoint
 *     __imp_load_Global_WindowsStorage_Untyped_pFileClassCacheTable
 *     __imp_load_Global_WindowsStorage_Untyped_pFileHanderMap
 *     __imp_load_Global_WindowsStorage_Untyped_rgshil
 *     __imp_load_HideExtension
 *     __imp_load_IsLibraryCreatedByPolicy
 *     __imp_load_IsLibraryPolicyEnabled
 *     __imp_load_IsNameListedUnderKey
 *     __imp_load_RegistryVerbs_GetHandlerMultiSelectModel
 *     __imp_load_SendNotificationsForLibraryItem
 *     __imp_load_SetThreadFlags
 *     __imp_load_SHCreateItemWithParentAndChildId
 *     __imp_load_SHFileOperationWithAdditionalFlags
 *     __imp_load_SHGetFolderPathAndSubDirA
 *     __imp_load_SHGetFolderPathEx
 *     __imp_load_SHGetKnownFolderIDList
 *     __imp_load_SHGetKnownFolderIDList_Internal
 *     __imp_load_SHGetKnownFolderItem
 *     __imp_load_SHGetSpecialFolderLocation
 *     __imp_load_SHKnownFolderFromCSIDL
 *     __imp_load_SHPrepareKnownFoldersCommon
 *     __imp_load_SHPrepareKnownFoldersUser
 *     __imp_load_SHResolveLibrary
 *     __imp_load_SHSetFolderPathA
 *     __imp_load_SHSetFolderPathW
 *     __imp_load_StateRepoVerbsCache_GetContextMenuVerbs
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_storage_exports_internal_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_storage_exports_internal_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
