/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_core_com_l1_1_0_dll
 *     __tailMerge_api_ms_win_core_com_l1_1_1_dll
 *     __tailMerge_api_ms_win_core_com_l1_1_3_dll
 *     __tailMerge_api_ms_win_security_base_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_management_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_management_l2_1_0_dll
 *     __tailMerge_avrt_dll
 *     __tailMerge_oleaut32_dll
 *     __tailMerge_propsys_dll
 *     __tailMerge_rpcrt4_dll
 *     __tailMerge_rtworkq_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
