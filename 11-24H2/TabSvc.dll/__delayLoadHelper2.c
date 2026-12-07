/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_core_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_management_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_management_l2_1_0_dll
 *     __tailMerge_coremessaging_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_6_dll
 *     __tailMerge_hid_dll
 *     __tailMerge_user32_dll
 *     __tailMerge_userenv_dll
 *     __tailMerge_wtsapi32_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
