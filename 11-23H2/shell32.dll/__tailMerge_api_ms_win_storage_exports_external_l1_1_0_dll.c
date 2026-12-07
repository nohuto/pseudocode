/*
 * XREFs of __tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll
 * Callers:
 *     __imp_load_STORAGE_AddItemToRecentDocs
 *     __imp_load_STORAGE_AddNewFolderToFrequentPlaces
 *     __imp_load_STORAGE_CEnumFiles_CreateInstance
 *     __imp_load_STORAGE_ClearDestinationsForAllApps
 *     __imp_load_STORAGE_CreateSortColumnArrayFromListDesc
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage
 *     __imp_load_STORAGE_CreateStorageItemFromPath_PartialTrustCaller
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItem
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItemObject
 *     __imp_load_STORAGE_GetShellItemFromStorageItem
 *     __imp_load_STORAGE_GetSystemPersistedStorageItemList
 *     __imp_load_STORAGE_MakeDestinationItem
 *     __imp_load_STORAGE_SHAddToRecentDocs
 *     __imp_load_STORAGE_SHAddToRecentDocsEx
 *     __imp_load_STORAGE_SHConfirmOperation
 *     __imp_load_STORAGE_SHCreateDirectory
 *     __imp_load_STORAGE_SHCreateDirectoryExA
 *     __imp_load_STORAGE_SHCreateShellItemArray
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromDataObject
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromIDLists
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromShellItem
 *     __imp_load_STORAGE_SHFileOperation
 *     __imp_load_STORAGE_SHFileOperationA
 *     __imp_load_STORAGE_SHFreeNameMappings
 *     __imp_load_STORAGE_SHGetDesktopFolderWorker
 *     __imp_load_STORAGE_SHGetPathFromMsUri
 *     __imp_load_STORAGE_SHPathPrepareForWriteA
 *     __imp_load_STORAGE_SHPathPrepareForWriteW
 *     __imp_load_STORAGE_SHValidateMSUri
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_storage_exports_external_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
