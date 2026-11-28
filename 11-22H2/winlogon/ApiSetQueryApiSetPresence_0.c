/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x140043DE0
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x1400433F8 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140043F28 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140043FD0 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x1400441D8 (IsNotifyInitiateLockExecutePresent.c)
 *     IsOpenEventLogWPresent @ 0x1400442B8 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x1400443AC (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1400445A4 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400447D0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400449C8 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x140044A1C (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140044DCC (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140044F90 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140045050 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x1400451BC (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     Is_WinStationWaitForConnectExPresent @ 0x140045210 (Is_WinStationWaitForConnectExPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x140045710 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14004579C (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140045918 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400459F8 (IsDwmpStartWinlogonMouseThreadPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
