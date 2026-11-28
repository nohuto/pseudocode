/*
 * XREFs of __tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll @ 0x18010DF71
 * Callers:
 *     __imp_load_STORAGE_SHGetDesktopFolderWorker @ 0x18010DF65 (__imp_load_STORAGE_SHGetDesktopFolderWorker.c)
 *     __imp_load_STORAGE_SHCreateShellItemArray @ 0x18010DFF0 (__imp_load_STORAGE_SHCreateShellItemArray.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromDataObject @ 0x18010E002 (__imp_load_STORAGE_SHCreateShellItemArrayFromDataObject.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromIDLists @ 0x18010E014 (__imp_load_STORAGE_SHCreateShellItemArrayFromIDLists.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromShellItem @ 0x18010E026 (__imp_load_STORAGE_SHCreateShellItemArrayFromShellItem.c)
 *     __imp_load_STORAGE_SHConfirmOperation @ 0x18010E038 (__imp_load_STORAGE_SHConfirmOperation.c)
 *     __imp_load_STORAGE_SHCreateDirectory @ 0x18010E04A (__imp_load_STORAGE_SHCreateDirectory.c)
 *     __imp_load_STORAGE_SHCreateDirectoryExA @ 0x18010E05C (__imp_load_STORAGE_SHCreateDirectoryExA.c)
 *     __imp_load_STORAGE_SHFileOperationA @ 0x18010E06E (__imp_load_STORAGE_SHFileOperationA.c)
 *     __imp_load_STORAGE_SHFileOperation @ 0x18010E080 (__imp_load_STORAGE_SHFileOperation.c)
 *     __imp_load_STORAGE_SHFreeNameMappings @ 0x18010E092 (__imp_load_STORAGE_SHFreeNameMappings.c)
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItem @ 0x18010E0A4 (__imp_load_STORAGE_CStorageItem_GetValidatedStorageItem.c)
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItemObject @ 0x18010E0B6 (__imp_load_STORAGE_CStorageItem_GetValidatedStorageItemObject.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller @ 0x18010E0C8 (__imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller @ 0x18010E0DA (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage @ 0x18010E0EC (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle @ 0x18010E0FE (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage @ 0x18010E110 (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage.c)
 *     __imp_load_STORAGE_GetShellItemFromStorageItem @ 0x18010E122 (__imp_load_STORAGE_GetShellItemFromStorageItem.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_PartialTrustCaller @ 0x18010E134 (__imp_load_STORAGE_CreateStorageItemFromPath_PartialTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage @ 0x18010E146 (__imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage.c)
 *     __imp_load_STORAGE_GetSystemPersistedStorageItemList @ 0x18010E158 (__imp_load_STORAGE_GetSystemPersistedStorageItemList.c)
 *     __imp_load_STORAGE_SHGetPathFromMsUri @ 0x18010E16A (__imp_load_STORAGE_SHGetPathFromMsUri.c)
 *     __imp_load_STORAGE_SHValidateMSUri @ 0x18010E17C (__imp_load_STORAGE_SHValidateMSUri.c)
 *     __imp_load_STORAGE_SHPathPrepareForWriteW @ 0x18010E18E (__imp_load_STORAGE_SHPathPrepareForWriteW.c)
 *     __imp_load_STORAGE_SHPathPrepareForWriteA @ 0x18010E1A0 (__imp_load_STORAGE_SHPathPrepareForWriteA.c)
 *     __imp_load_STORAGE_CEnumFiles_CreateInstance @ 0x18010E1B2 (__imp_load_STORAGE_CEnumFiles_CreateInstance.c)
 *     __imp_load_STORAGE_AddItemToRecentDocs @ 0x18010E1C4 (__imp_load_STORAGE_AddItemToRecentDocs.c)
 *     __imp_load_STORAGE_SHAddToRecentDocs @ 0x18010E1D6 (__imp_load_STORAGE_SHAddToRecentDocs.c)
 *     __imp_load_STORAGE_SHAddToRecentDocsEx @ 0x18010E1E8 (__imp_load_STORAGE_SHAddToRecentDocsEx.c)
 *     __imp_load_STORAGE_AddNewFolderToFrequentPlaces @ 0x18010E1FA (__imp_load_STORAGE_AddNewFolderToFrequentPlaces.c)
 *     __imp_load_STORAGE_ClearDestinationsForAllApps @ 0x18010E20C (__imp_load_STORAGE_ClearDestinationsForAllApps.c)
 *     __imp_load_STORAGE_MakeDestinationItem @ 0x18010E21E (__imp_load_STORAGE_MakeDestinationItem.c)
 *     __imp_load_STORAGE_CreateSortColumnArrayFromListDesc @ 0x18010E230 (__imp_load_STORAGE_CreateSortColumnArrayFromListDesc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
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
