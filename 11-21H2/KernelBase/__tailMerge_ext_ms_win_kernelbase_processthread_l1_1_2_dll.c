/*
 * XREFs of __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_2_dll @ 0x1800BA0DD
 * Callers:
 *     __imp_load_BasepGetPackageActivationTokenForFilePath @ 0x1800BA0D1 (__imp_load_BasepGetPackageActivationTokenForFilePath.c)
 *     __imp_load_BasepGetPackagedAppInfoForFile @ 0x1800BA2EA (__imp_load_BasepGetPackagedAppInfoForFile.c)
 *     __imp_load_BasepReleasePackagedAppInfo @ 0x1800BA4CB (__imp_load_BasepReleasePackagedAppInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007D000 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernelbase_processthread_l1_1_2_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernelbase_processthread_l1_1_2_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
