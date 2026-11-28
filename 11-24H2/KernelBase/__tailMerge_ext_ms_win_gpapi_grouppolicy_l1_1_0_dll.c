/*
 * XREFs of __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x180127F0A
 * Callers:
 *     __imp_load_GetGPOListInternalAWorker @ 0x180127F89 (__imp_load_GetGPOListInternalAWorker.c)
 *     __imp_load_AreThereVisibleShutdownScriptsInternalWorker @ 0x180127FF0 (__imp_load_AreThereVisibleShutdownScriptsInternalWorker.c)
 *     __imp_load_RsopLoggingEnabledInternalWorker @ 0x180128002 (__imp_load_RsopLoggingEnabledInternalWorker.c)
 *     __imp_load_WaitForUserPolicyForegroundProcessingInternalWorker @ 0x180128014 (__imp_load_WaitForUserPolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker @ 0x180128026 (__imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_RefreshPolicyInternalWorker @ 0x180128038 (__imp_load_RefreshPolicyInternalWorker.c)
 *     __imp_load_RegisterGPNotificationInternalWorker @ 0x18012804A (__imp_load_RegisterGPNotificationInternalWorker.c)
 *     __imp_load_EnterCriticalPolicySectionInternalWorker @ 0x18012805C (__imp_load_EnterCriticalPolicySectionInternalWorker.c)
 *     __imp_load_LeaveCriticalPolicySectionInternalWorker @ 0x18012806E (__imp_load_LeaveCriticalPolicySectionInternalWorker.c)
 *     __imp_load_RefreshPolicyExInternalWorker @ 0x180128080 (__imp_load_RefreshPolicyExInternalWorker.c)
 *     __imp_load_UnregisterGPNotificationInternalWorker @ 0x180128092 (__imp_load_UnregisterGPNotificationInternalWorker.c)
 *     __imp_load_IsSyncForegroundPolicyRefreshWorker @ 0x1801280A4 (__imp_load_IsSyncForegroundPolicyRefreshWorker.c)
 *     __imp_load_AreThereVisibleLogoffScriptsInternalWorker @ 0x1801280B6 (__imp_load_AreThereVisibleLogoffScriptsInternalWorker.c)
 *     __imp_load_GenerateGPNotificationInternalWorker @ 0x1801280C8 (__imp_load_GenerateGPNotificationInternalWorker.c)
 *     __imp_load_GetAppliedGPOListInternalAWorker @ 0x1801280DA (__imp_load_GetAppliedGPOListInternalAWorker.c)
 *     __imp_load_GetAppliedGPOListInternalWWorker @ 0x1801280EC (__imp_load_GetAppliedGPOListInternalWWorker.c)
 *     __imp_load_ForceSyncFgPolicyInternalWorker @ 0x1801280FE (__imp_load_ForceSyncFgPolicyInternalWorker.c)
 *     __imp_load_FreeGPOListInternalAWorker @ 0x180128110 (__imp_load_FreeGPOListInternalAWorker.c)
 *     __imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker @ 0x180128122 (__imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker.c)
 *     __imp_load_HasPolicyForegroundProcessingCompletedInternalWorker @ 0x180128134 (__imp_load_HasPolicyForegroundProcessingCompletedInternalWorker.c)
 *     __imp_load_FreeGPOListInternalWWorker @ 0x180128146 (__imp_load_FreeGPOListInternalWWorker.c)
 *     __imp_load_GetGPOListInternalWWorker @ 0x180128158 (__imp_load_GetGPOListInternalWWorker.c)
 *     __imp_load_GetNextFgPolicyRefreshInfoInternalWorker @ 0x18012816A (__imp_load_GetNextFgPolicyRefreshInfoInternalWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD940 (__delayLoadHelper2.c)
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
