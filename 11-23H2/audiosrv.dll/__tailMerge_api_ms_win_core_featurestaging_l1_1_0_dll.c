/*
 * XREFs of __tailMerge_api_ms_win_core_featurestaging_l1_1_0_dll
 * Callers:
 *     __imp_load_GetFeatureEnabledState
 *     __imp_load_RecordFeatureError
 *     __imp_load_RecordFeatureUsage
 *     __imp_load_SubscribeFeatureStateChangeNotification
 *     __imp_load_UnsubscribeFeatureStateChangeNotification
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_core_featurestaging_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_featurestaging_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
