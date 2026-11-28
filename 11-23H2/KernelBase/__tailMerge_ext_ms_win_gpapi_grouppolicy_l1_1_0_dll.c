/*
 * XREFs of __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x1800B325C
 * Callers:
 *     __imp_load_GetGPOListInternalAWorker @ 0x1800B3250 (__imp_load_GetGPOListInternalAWorker.c)
 *     __imp_load_AreThereVisibleShutdownScriptsInternalWorker @ 0x1800B3330 (__imp_load_AreThereVisibleShutdownScriptsInternalWorker.c)
 *     __imp_load_RsopLoggingEnabledInternalWorker @ 0x1800B3342 (__imp_load_RsopLoggingEnabledInternalWorker.c)
 *     __imp_load_WaitForUserPolicyForegroundProcessingInternalWorker @ 0x1800B3354 (__imp_load_WaitForUserPolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker @ 0x1800B3366 (__imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_RefreshPolicyInternalWorker @ 0x1800B3378 (__imp_load_RefreshPolicyInternalWorker.c)
 *     __imp_load_RegisterGPNotificationInternalWorker @ 0x1800B338A (__imp_load_RegisterGPNotificationInternalWorker.c)
 *     __imp_load_EnterCriticalPolicySectionInternalWorker @ 0x1800B339C (__imp_load_EnterCriticalPolicySectionInternalWorker.c)
 *     __imp_load_LeaveCriticalPolicySectionInternalWorker @ 0x1800B33AE (__imp_load_LeaveCriticalPolicySectionInternalWorker.c)
 *     __imp_load_RefreshPolicyExInternalWorker @ 0x1800B33C0 (__imp_load_RefreshPolicyExInternalWorker.c)
 *     __imp_load_UnregisterGPNotificationInternalWorker @ 0x1800B33D2 (__imp_load_UnregisterGPNotificationInternalWorker.c)
 *     __imp_load_IsSyncForegroundPolicyRefreshWorker @ 0x1800B33E4 (__imp_load_IsSyncForegroundPolicyRefreshWorker.c)
 *     __imp_load_AreThereVisibleLogoffScriptsInternalWorker @ 0x1800B33F6 (__imp_load_AreThereVisibleLogoffScriptsInternalWorker.c)
 *     __imp_load_GenerateGPNotificationInternalWorker @ 0x1800B3408 (__imp_load_GenerateGPNotificationInternalWorker.c)
 *     __imp_load_GetAppliedGPOListInternalAWorker @ 0x1800B341A (__imp_load_GetAppliedGPOListInternalAWorker.c)
 *     __imp_load_GetAppliedGPOListInternalWWorker @ 0x1800B342C (__imp_load_GetAppliedGPOListInternalWWorker.c)
 *     __imp_load_ForceSyncFgPolicyInternalWorker @ 0x1800B343E (__imp_load_ForceSyncFgPolicyInternalWorker.c)
 *     __imp_load_FreeGPOListInternalAWorker @ 0x1800B3450 (__imp_load_FreeGPOListInternalAWorker.c)
 *     __imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker @ 0x1800B3462 (__imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker.c)
 *     __imp_load_HasPolicyForegroundProcessingCompletedInternalWorker @ 0x1800B3474 (__imp_load_HasPolicyForegroundProcessingCompletedInternalWorker.c)
 *     __imp_load_FreeGPOListInternalWWorker @ 0x1800B3486 (__imp_load_FreeGPOListInternalWWorker.c)
 *     __imp_load_GetGPOListInternalWWorker @ 0x1800B3498 (__imp_load_GetGPOListInternalWWorker.c)
 *     __imp_load_GetNextFgPolicyRefreshInfoInternalWorker @ 0x1800B34AA (__imp_load_GetNextFgPolicyRefreshInfoInternalWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007F870 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
