/*
 * XREFs of api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x1800B9940
 * Callers:
 *     <none>
 * Callees:
 *     DelayLoad_SetLastNtStatusAndWin32Error @ 0x18007E680 (DelayLoad_SetLastNtStatusAndWin32Error.c)
 */

__int64 api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA()
{
  DelayLoad_SetLastNtStatusAndWin32Error();
  return (unsigned int)g_ulDelayLoad_Win32Error;
}
