/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll
 * Callers:
 *     __imp_load_AssocCreate
 *     __imp_load_AssocQueryStringW
 *     __imp_load_FixSlashesAndColonW
 *     __imp_load_IUnknown_GetWindow
 *     __imp_load_SHCreateWorkerWindowW
 *     __imp_load_ShellMessageBoxW
 *     __imp_load_SHFillRectClr
 *     __imp_load_SHGetFileDescriptionW
 *     __imp_load_SHIsChildOrSelf
 *     __imp_load_SHPinDllOfCLSID
 *     __imp_load_SHRegisterClassW
 *     __imp_load_SHSetWindowBits
 *     __imp_load_StrRetToStrW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
