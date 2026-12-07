/*
 * XREFs of __tailMerge_ext_ms_win_shell_fileplaceholder_l1_1_0_dll
 * Callers:
 *     __imp_load_FECommon_CreatePlaceholderFile
 *     __imp_load_FECommon_CSyncRootManager_CreateInstance
 *     __imp_load_FECommon_FilePlaceholder_BindToPrimaryStream
 *     __imp_load_FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag
 *     __imp_load_FECommon_GetStorageProviderDisplayName
 *     __imp_load_FECommon_GetStorageProviderInfoFromItem
 *     __imp_load_FECommon_PerformCloudFilePinAction
 * Callees:
 *     __delayLoadHelper2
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
