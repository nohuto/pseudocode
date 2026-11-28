/*
 * XREFs of api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x1800B4770
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetUpdateAPISpacesCaps@@YAXXZ @ 0x180083150 (-ResetUpdateAPISpacesCaps@@YAXXZ.c)
 */

__int64 api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA()
{
  ResetUpdateAPISpacesCaps();
  return (unsigned int)g_ulDelayLoad_Win32Error;
}
