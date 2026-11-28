/*
 * XREFs of __tailMerge_api_ms_win_core_kernel32_legacy_l1_1_0_dll @ 0x18017B69B
 * Callers:
 *     __imp_load_GetComputerNameW @ 0x18017B68F (__imp_load_GetComputerNameW.c)
 *     __imp_load_GetSystemPowerStatus @ 0x18017BDCE (__imp_load_GetSystemPowerStatus.c)
 *     __imp_load_MoveFileW @ 0x18017C059 (__imp_load_MoveFileW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180167030 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_kernel32_legacy_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_kernel32_legacy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
