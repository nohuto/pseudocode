/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_core_com_l1_1_0_dll
 *     __tailMerge_api_ms_win_devices_config_l1_1_1_dll
 *     __tailMerge_api_ms_win_gdi_dpiinfo_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_management_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_management_l2_1_0_dll
 *     __tailMerge_comctl32_dll
 *     __tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll
 *     __tailMerge_ext_ms_win_ntuser_private_l1_3_1_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_dpi_l1_1_0_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_dpi_l1_2_0_dll
 *     __tailMerge_ext_ms_win_uxtheme_themes_l1_1_0_dll
 *     __tailMerge_ext_ms_win_uxtheme_themes_l1_1_2_dll
 *     __tailMerge_virtualmonitormanager_dll
 *     __tailMerge_windowscodecs_dll
 *     __tailMerge_winsta_dll
 *     __tailMerge_wuceffects_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
