/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_appmodel_identity_l1_2_0_dll
 *     __tailMerge_api_ms_win_core_winrt_l1_1_0_dll
 *     __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll
 *     __tailMerge_api_ms_win_power_base_l1_1_0_dll
 *     __tailMerge_api_ms_win_power_setting_l1_1_0_dll
 *     __tailMerge_api_ms_win_privacy_coreprivacysettingsstore_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_lsalookup_l1_1_2_dll
 *     __tailMerge_api_ms_win_security_provider_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_api_ms_win_shell_namespace_l1_1_0_dll
 *     __tailMerge_api_ms_win_shell_namespace_l1_1_1_dll
 *     __tailMerge_authbroker_dll
 *     __tailMerge_bcp47langs_dll
 *     __tailMerge_cdp_dll
 *     __tailMerge_clipc_dll
 *     __tailMerge_crypt32_dll
 *     __tailMerge_dmenrollengine_dll
 *     __tailMerge_dmiso8601utils_dll
 *     __tailMerge_dsreg_dll
 *     __tailMerge_elscore_dll
 *     __tailMerge_ext_ms_win_com_ole32_l1_1_0_dll
 *     __tailMerge_ext_ms_win_com_ole32_l1_1_1_dll
 *     __tailMerge_ext_ms_win_com_ole32_l1_1_5_dll
 *     __tailMerge_ext_ms_win_core_iuri_l1_1_0_dll
 *     __tailMerge_ext_ms_win_globalization_input_l1_1_0_dll
 *     __tailMerge_ext_ms_win_globalization_input_l1_1_2_dll
 *     __tailMerge_ext_ms_win_imm_l1_1_3_dll
 *     __tailMerge_ext_ms_win_mininput_inputhost_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ole32_bindctx_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll
 *     __tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll
 *     __tailMerge_ext_ms_win_shell_shell32_l1_2_2_dll
 *     __tailMerge_ext_ms_win_winrt_storage_l1_1_0_dll
 *     __tailMerge_input_dll
 *     __tailMerge_logoncli_dll
 *     __tailMerge_mdmdiagnostics_dll
 *     __tailMerge_mdmregistration_dll
 *     __tailMerge_mscms_dll
 *     __tailMerge_ncaapi_dll
 *     __tailMerge_netutils_dll
 *     __tailMerge_omadmapi_dll
 *     __tailMerge_powrprof_dll
 *     __tailMerge_propsys_dll
 *     __tailMerge_regapi_dll
 *     __tailMerge_setupapi_dll
 *     __tailMerge_slc_dll
 *     __tailMerge_sppcext_dll
 *     __tailMerge_sspicli_dll
 *     __tailMerge_tzautoupdate_dll
 *     __tailMerge_urlmon_dll
 *     __tailMerge_userenv_dll
 *     __tailMerge_uxtheme_dll
 *     __tailMerge_wdscore_dll
 *     __tailMerge_winbrand_dll
 *     __tailMerge_winlangdb_dll
 *     __tailMerge_wkscli_dll
 *     __tailMerge_wldp_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
