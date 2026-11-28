/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x14003E660
 * Callers:
 *     __imp_load_WinStationIsSessionRemoteable @ 0x14003E654 (__imp_load_WinStationIsSessionRemoteable.c)
 *     __imp_load_WinStationGetConnectionProperty @ 0x14003E6DF (__imp_load_WinStationGetConnectionProperty.c)
 *     __imp_load_WinStationFreePropertyValue @ 0x14003E6F1 (__imp_load_WinStationFreePropertyValue.c)
 *     __imp_load_WinStationGetAllUserSessions @ 0x14003E78E (__imp_load_WinStationGetAllUserSessions.c)
 *     __imp_load_WinStationFreeUserSessionInfo @ 0x14003E7A0 (__imp_load_WinStationFreeUserSessionInfo.c)
 *     __imp_load_WinStationTerminateGlassReplacementSession @ 0x14003E83D (__imp_load_WinStationTerminateGlassReplacementSession.c)
 *     __imp_load_WinStationDisconnect @ 0x14003E84F (__imp_load_WinStationDisconnect.c)
 *     __imp_load_WinStationQueryInformationW @ 0x14003E861 (__imp_load_WinStationQueryInformationW.c)
 *     __imp_load_WinStationPreCreateGlassReplacementSession @ 0x14003E873 (__imp_load_WinStationPreCreateGlassReplacementSession.c)
 *     __imp_load_WinStationReportUIResult @ 0x14003E910 (__imp_load_WinStationReportUIResult.c)
 *     __imp_load_WinStationConnectAndLockDesktop @ 0x14003E922 (__imp_load_WinStationConnectAndLockDesktop.c)
 *     __imp_load_WinStationNegotiateSession @ 0x14003E934 (__imp_load_WinStationNegotiateSession.c)
 *     __imp_load_WinStationFreeMemory @ 0x14003E946 (__imp_load_WinStationFreeMemory.c)
 *     __imp_load__WinStationWaitForConnect @ 0x14003E96A (__imp_load__WinStationWaitForConnect.c)
 *     __imp_load_WinStationIsSessionPermitted @ 0x14003E97C (__imp_load_WinStationIsSessionPermitted.c)
 *     __imp_load_WinStationGetUserCredentials @ 0x14003E98E (__imp_load_WinStationGetUserCredentials.c)
 *     __imp_load_WinStationFreeUserCredentials @ 0x14003E9A0 (__imp_load_WinStationFreeUserCredentials.c)
 *     __imp_load_WinStationGetRestrictedLogonInfo @ 0x14003E9B2 (__imp_load_WinStationGetRestrictedLogonInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140009770 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_winsta_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_winsta_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
