/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll
 * Callers:
 *     __imp_load__WinStationWaitForConnect
 *     __imp_load_WinStationConnectAndLockDesktop
 *     __imp_load_WinStationDisconnect
 *     __imp_load_WinStationFreeMemory
 *     __imp_load_WinStationFreePropertyValue
 *     __imp_load_WinStationFreeUserCredentials
 *     __imp_load_WinStationFreeUserSessionInfo
 *     __imp_load_WinStationGetAllUserSessions
 *     __imp_load_WinStationGetConnectionProperty
 *     __imp_load_WinStationGetRestrictedLogonInfo
 *     __imp_load_WinStationGetUserCredentials
 *     __imp_load_WinStationIsSessionPermitted
 *     __imp_load_WinStationIsSessionRemoteable
 *     __imp_load_WinStationNegotiateSession
 *     __imp_load_WinStationPreCreateGlassReplacementSession
 *     __imp_load_WinStationQueryInformationW
 *     __imp_load_WinStationReportUIResult
 *     __imp_load_WinStationTerminateGlassReplacementSession
 * Callees:
 *     __delayLoadHelper2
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
