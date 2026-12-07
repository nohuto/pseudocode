/*
 * XREFs of __tailMerge_avrt_dll
 * Callers:
 *     __imp_load_AvQuerySystemResponsiveness
 *     __imp_load_AvRevertMmThreadCharacteristics
 *     __imp_load_AvSetMmThreadCharacteristicsW
 *     __imp_load_AvSetMmThreadPriority
 *     __imp_load_AvSetMultimediaMode
 *     __imp_load_AvTaskIndexYield
 *     __imp_load_AvTaskIndexYieldCancel
 *     __imp_load_AvThreadOpenTaskIndex
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_avrt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_avrt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
