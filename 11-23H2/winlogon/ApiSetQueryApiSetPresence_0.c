/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x140043F70
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140043588 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x1400440B8 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x14004410C (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140044160 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x140044368 (IsNotifyInitiateLockExecutePresent.c)
 *     IsOpenEventLogWPresent @ 0x140044448 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14004453C (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x140044734 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x140044960 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140044B58 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x140044BAC (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140044F5C (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140045120 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400451E0 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14004534C (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     Is_WinStationWaitForConnectExPresent @ 0x1400453A0 (Is_WinStationWaitForConnectExPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x1400458A0 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14004592C (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140045AA8 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140045B88 (IsDwmpStartWinlogonMouseThreadPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
