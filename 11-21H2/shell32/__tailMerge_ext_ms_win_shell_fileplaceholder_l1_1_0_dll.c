/*
 * XREFs of __tailMerge_ext_ms_win_shell_fileplaceholder_l1_1_0_dll @ 0x180115820
 * Callers:
 *     __imp_load_FECommon_GetStorageProviderDisplayName @ 0x180115814 (__imp_load_FECommon_GetStorageProviderDisplayName.c)
 *     __imp_load_FECommon_PerformCloudFilePinAction @ 0x18011589F (__imp_load_FECommon_PerformCloudFilePinAction.c)
 *     __imp_load_FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x1801158B1 (__imp_load_FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     __imp_load_FECommon_GetStorageProviderInfoFromItem @ 0x1801158C3 (__imp_load_FECommon_GetStorageProviderInfoFromItem.c)
 *     __imp_load_FECommon_CSyncRootManager_CreateInstance @ 0x1801158D5 (__imp_load_FECommon_CSyncRootManager_CreateInstance.c)
 *     __imp_load_FECommon_FilePlaceholder_BindToPrimaryStream @ 0x1801158E7 (__imp_load_FECommon_FilePlaceholder_BindToPrimaryStream.c)
 *     __imp_load_FECommon_CreatePlaceholderFile @ 0x1801158F9 (__imp_load_FECommon_CreatePlaceholderFile.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_shell_fileplaceholder_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_shell_fileplaceholder_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
