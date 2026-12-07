/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     Is_WinStationWaitForConnectExPresent
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsConfigureUserArsoPresent
 *     IsCreateWindowStationWPresent
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsInitiateShutdownWPresent
 *     IsLoadLocalFontsPresent
 *     IsMinCredGetLogonTypePresent
 *     IsNotifyInitiateLockExecutePresent
 *     IsOpenEventLogWPresent
 *     IsPolicyManager_GetPolicyPresent
 *     IsSetUserObjectSecurityPresent
 *     IsThemesOnLogoffPresent
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsUnlockWindowStationPresent
 *     IsUpdateUserTokenSessionIdPresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     IsWinStationIsBoundToCacheTerminalPresent
 *     IsWTSEnumerateSessionsWPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
