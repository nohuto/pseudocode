/*
 * XREFs of __delayLoadHelper2 @ 0x180037140
 * Callers:
 *     __tailMerge_api_ms_win_service_core_l1_1_0_dll @ 0x180018240 (__tailMerge_api_ms_win_service_core_l1_1_0_dll.c)
 *     __tailMerge_api_ms_win_service_management_l1_1_0_dll @ 0x1800182DD (__tailMerge_api_ms_win_service_management_l1_1_0_dll.c)
 *     __tailMerge_api_ms_win_service_management_l2_1_0_dll @ 0x18001838C (__tailMerge_api_ms_win_service_management_l2_1_0_dll.c)
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x180018429 (__tailMerge_api_ms_win_security_sddl_l1_1_0_dll.c)
 *     __tailMerge_user32_dll @ 0x1800184D8 (__tailMerge_user32_dll.c)
 *     __tailMerge_hid_dll @ 0x180018587 (__tailMerge_hid_dll.c)
 *     __tailMerge_wtsapi32_dll @ 0x180018612 (__tailMerge_wtsapi32_dll.c)
 *     __tailMerge_userenv_dll @ 0x1800186D3 (__tailMerge_userenv_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_6_dll @ 0x180018770 (__tailMerge_ext_ms_win_session_winsta_l1_1_6_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x1800188A6 (__tailMerge_ext_ms_win_session_winsta_l1_1_0_dll.c)
 *     __tailMerge_coremessaging_dll @ 0x180018931 (__tailMerge_coremessaging_dll.c)
 *     __tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll @ 0x1800189F2 (__tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(
           &_ImageBase,
           a1,
           _pfnDefaultDliFailureHook2,
           DelayLoadFailureHook,
           a2,
           _ResolveDelayLoadedAPIFlags);
}
