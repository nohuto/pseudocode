/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_core_com_l1_1_0_dll
 *     __tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_4_dll
 *     __tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_9_dll
 *     __tailMerge_api_ms_win_rtcore_ntuser_wmpointer_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_lsalookup_l2_1_0_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_cabinet_dll
 *     __tailMerge_d3d12_dll
 *     __tailMerge_ext_ms_win_composition_holographic_l1_1_0_dll
 *     __tailMerge_ext_ms_win_compositor_hosting_l1_2_0_dll
 *     __tailMerge_ext_ms_win_compositor_hosting_l1_2_1_dll
 *     __tailMerge_ext_ms_win_compositor_hosting_l1_3_0_dll
 *     __tailMerge_ext_ms_win_gdi_private_l1_1_0_dll
 *     __tailMerge_ext_ms_win_mininput_systeminputhost_l1_2_0_dll
 *     __tailMerge_ext_ms_win_ntuser_mit_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_private_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll
 *     __tailMerge_ext_ms_win_ntuser_rectangle_ext_l1_1_0_dll
 *     __tailMerge_ext_ms_win_rtcore_gdi_object_l1_1_0_dll
 *     __tailMerge_ext_ms_win_rtcore_gdi_rgn_l1_1_0_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll
 *     __tailMerge_ninput_dll
 *     __tailMerge_oleaut32_dll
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
