/*
 * XREFs of __tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll @ 0x1800A4444
 * Callers:
 *     __imp_load_STORAGE_SHValidateMSUri @ 0x1800A4438 (__imp_load_STORAGE_SHValidateMSUri.c)
 *     __imp_load_STORAGE_SHGetPathFromMsUri @ 0x1800A44C3 (__imp_load_STORAGE_SHGetPathFromMsUri.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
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
