/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800B32DC
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180080D40 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x180083990 (UnregisterGPNotificationInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x18008A940 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x18008A980 (EnterCriticalPolicySectionInternal.c)
 *     GetAppliedGPOListInternalW @ 0x18008AA10 (GetAppliedGPOListInternalW.c)
 *     GetAppliedGPOListInternalA @ 0x18008AA80 (GetAppliedGPOListInternalA.c)
 *     RsopLoggingEnabledInternal @ 0x18008B000 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1801233C0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x180123410 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x180123460 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1801234B0 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x180123500 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x180123550 (GenerateGPNotificationInternal.c)
 *     GetGPOListInternalA @ 0x1801235B0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x180123630 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1801236B0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x180123700 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x180123750 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1801237D0 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x180123830 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x180123880 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1801238C0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x180123900 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C50 == 1 )
    return 1;
  if ( dword_180376C50 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C50 = 2 - (v1 != 0);
  return result;
}
