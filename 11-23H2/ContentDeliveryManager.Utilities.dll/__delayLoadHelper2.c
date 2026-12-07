/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll
 *     __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll
 *     __tailMerge_api_ms_win_appmodel_state_l1_2_0_dll
 *     __tailMerge_api_ms_win_core_registry_l2_1_0_dll
 *     __tailMerge_api_ms_win_rtcore_ntuser_synch_l1_1_0_dll
 *     __tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_capability_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_api_ms_win_shcore_obsolete_l1_1_0_dll
 *     __tailMerge_api_ms_win_shell_namespace_l1_1_0_dll
 *     __tailMerge_api_ms_win_storage_exports_internal_l1_1_0_dll
 *     __tailMerge_cdp_dll
 *     __tailMerge_ext_ms_win_core_iuri_l1_1_0_dll
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ole32_bindctx_l1_1_0_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_cursor_l1_1_0_dll
 *     __tailMerge_ext_ms_win_security_slc_l1_1_0_dll
 *     __tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll
 *     __tailMerge_ext_ms_win_shell_shell32_l1_2_0_dll
 *     __tailMerge_oleaut32_dll
 *     __tailMerge_propsys_dll
 *     __tailMerge_rpcrt4_dll
 *     __tailMerge_sspicli_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
