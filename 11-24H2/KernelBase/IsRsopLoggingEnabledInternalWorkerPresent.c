/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x180127F9C
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180103CA0 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x180106AF0 (UnregisterGPNotificationInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180108F40 (EnterCriticalPolicySectionInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x18010B640 (LeaveCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x180112710 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x18012B560 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x18012B5B0 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x18012B600 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x18012B650 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x18012B690 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x18012B6D0 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x18012B730 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x18012B7B0 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x18012B830 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x18012B8B0 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x18012B930 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x18012B980 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x18012B9D0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x18012BA50 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x18012BAB0 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x18012BB00 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x18012BB40 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x18012BB80 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED10 == 1 )
    return 1;
  if ( dword_1803AED10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED10 = 2 - (v1 != 0);
  return result;
}
