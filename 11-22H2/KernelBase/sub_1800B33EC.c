/*
 * XREFs of sub_1800B33EC @ 0x1800B33EC
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180080E50 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x180083AA0 (UnregisterGPNotificationInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x18008AA50 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x18008AA90 (EnterCriticalPolicySectionInternal.c)
 *     GetAppliedGPOListInternalW @ 0x18008AB20 (GetAppliedGPOListInternalW.c)
 *     GetAppliedGPOListInternalA @ 0x18008AB90 (GetAppliedGPOListInternalA.c)
 *     RsopLoggingEnabledInternal @ 0x18008B110 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x18012AAD0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x18012AB20 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x18012AB70 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x18012ABC0 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x18012AC10 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x18012AC60 (GenerateGPNotificationInternal.c)
 *     GetGPOListInternalA @ 0x18012ACC0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x18012AD40 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x18012ADC0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x18012AE10 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x18012AE60 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x18012AEE0 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x18012AF40 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x18012AF90 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x18012AFD0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x18012B010 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B33EC()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C50 == 1 )
    return 1;
  if ( dword_180381C50 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C50 = 2 - (v1 != 0);
  return result;
}
