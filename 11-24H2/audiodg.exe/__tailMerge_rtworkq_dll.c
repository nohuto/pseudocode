/*
 * XREFs of __tailMerge_rtworkq_dll
 * Callers:
 *     __imp_load_RtwqAllocateWorkQueue
 *     __imp_load_RtwqBeginRegisterWorkQueueWithMMCSS
 *     __imp_load_RtwqBeginUnregisterWorkQueueWithMMCSS
 *     __imp_load_RtwqCancelDeadline
 *     __imp_load_RtwqEndRegisterWorkQueueWithMMCSS
 *     __imp_load_RtwqGetWorkQueueMMCSSTaskId
 *     __imp_load_RtwqLockSharedWorkQueue
 *     __imp_load_RtwqSetDeadline2
 *     __imp_load_RtwqSetLongRunning
 *     __imp_load_RtwqShutdown
 *     __imp_load_RtwqStartup
 *     __imp_load_RtwqUnlockWorkQueue
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_rtworkq_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rtworkq_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
