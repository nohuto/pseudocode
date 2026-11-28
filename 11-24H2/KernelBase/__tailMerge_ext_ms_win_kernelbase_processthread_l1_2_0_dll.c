/*
 * XREFs of __tailMerge_ext_ms_win_kernelbase_processthread_l1_2_0_dll @ 0x180129EF3
 * Callers:
 *     __imp_load_BasepGetPackageActivationTokenForFilePath2 @ 0x180129F72 (__imp_load_BasepGetPackageActivationTokenForFilePath2.c)
 *     __imp_load_BasepFreeActivationTokenInfo @ 0x180129F84 (__imp_load_BasepFreeActivationTokenInfo.c)
 *     __imp_load_BasepGetPackageActivationTokenForSxS3 @ 0x18012A48C (__imp_load_BasepGetPackageActivationTokenForSxS3.c)
 *     __imp_load_BasepGetPackageActivationTokenForSxS2 @ 0x18012A49E (__imp_load_BasepGetPackageActivationTokenForSxS2.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD940 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernelbase_processthread_l1_2_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernelbase_processthread_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
