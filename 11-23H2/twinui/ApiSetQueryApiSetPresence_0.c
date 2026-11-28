/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800A4580
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x18009D3C8 (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x18009E03C (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x18009E1DC (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1800A16E0 (IsComCtl32Present.c)
 *     IsGetColorFromPreferencePresent @ 0x1800A1998 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800A1A8C (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800A1C94 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800A4C14 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800A4C68 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800A4CD0 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
