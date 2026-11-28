/*
 * XREFs of __tailMerge_api_ms_win_core_job_l2_1_0_dll @ 0x18016C8FD
 * Callers:
 *     __imp_load_CreateJobObjectW @ 0x18016C8F1 (__imp_load_CreateJobObjectW.c)
 *     __imp_load_SetInformationJobObject @ 0x18016C97C (__imp_load_SetInformationJobObject.c)
 *     __imp_load_AssignProcessToJobObject @ 0x18016C9A0 (__imp_load_AssignProcessToJobObject.c)
 *     __imp_load_TerminateJobObject @ 0x180172245 (__imp_load_TerminateJobObject.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011CE90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_job_l2_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_job_l2_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
