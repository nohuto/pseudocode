/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800A46D0
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x18009D518 (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x18009E18C (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x18009E32C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1800A1830 (IsComCtl32Present.c)
 *     IsGetColorFromPreferencePresent @ 0x1800A1AE8 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800A1BDC (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800A1DE4 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800A4D64 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800A4DB8 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800A4E20 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
