/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800B2EF0
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x1800ABA30 (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800AC750 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x1800AC8F0 (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1800AFE30 (IsComCtl32Present.c)
 *     IsGetColorFromPreferencePresent @ 0x1800B0184 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800B0278 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B0668 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800B3594 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800B35E8 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800B3650 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
