/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800B8550
 * Callers:
 *     RegisterGPNotificationInternal @ 0x18007F4F0 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x180081710 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180086640 (GetAppliedGPOListInternalW.c)
 *     GetAppliedGPOListInternalA @ 0x1800866B0 (GetAppliedGPOListInternalA.c)
 *     LeaveCriticalPolicySectionInternal @ 0x1800B3000 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x1800B3040 (EnterCriticalPolicySectionInternal.c)
 *     FreeGPOListInternalA @ 0x1800B5570 (FreeGPOListInternalA.c)
 *     RsopLoggingEnabledInternal @ 0x1800B5A80 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800F59D0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800F5A20 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800F5A70 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalW @ 0x1800F5AC0 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800F5B10 (GenerateGPNotificationInternal.c)
 *     GetGPOListInternalA @ 0x1800F5B70 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800F5BF0 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800F5C70 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800F5CC0 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800F5D10 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800F5D90 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800F5DF0 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800F5E40 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800F5E80 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800F5EC0 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338BD0 == 1 )
    return 1;
  if ( dword_180338BD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338BD0 = 2 - (v1 != 0);
  return result;
}
