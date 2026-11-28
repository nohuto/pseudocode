/*
 * XREFs of __tailMerge_api_ms_win_shcore_path_l1_1_0_dll @ 0x1800F2A78
 * Callers:
 *     __imp_load_PathBuildRootW @ 0x1800F2A6C (__imp_load_PathBuildRootW.c)
 *     __imp_load_PathIsNetworkPathW @ 0x1800F2EBC (__imp_load_PathIsNetworkPathW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_path_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_path_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
