/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14003D390
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x14003D4D8 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x14003D580 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsOpenEventLogWPresent @ 0x14003D788 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14003D87C (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14003D9E8 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003DC14 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003DE0C (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003DE60 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003E210 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003E494 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003E600 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14003EA74 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003EB00 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x14003EC7C (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x14003ED5C (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x14003EE98 (IsQueryWin32SubsystemHostPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
