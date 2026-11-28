/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_c54e136c13da9105876eeba29047994c_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801B2A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@T_RM_QUIET_MODE_DATA@@@?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAAXPEBT_RM_QUIET_MODE_DATA@@K@Z @ 0x1801B2B7C (--$InternalCallback@T_RM_QUIET_MODE_DATA@@@-$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@detai.c)
 */

__int64 __fastcall _lambda_c54e136c13da9105876eeba29047994c_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_RM_QUIET_MODE_DATA>::InternalCallback<_RM_QUIET_MODE_DATA>(a4, a5, a6);
  return 0LL;
}
