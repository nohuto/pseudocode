/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_b8e028b1c8eb1f0c030ff39792ee1f3a_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180177350
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAAXPEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x18017777C (--$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@-$wnf_subscription_state@U_POWER.c)
 */

__int64 __fastcall _lambda_b8e028b1c8eb1f0c030ff39792ee1f3a_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::InternalCallback<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
      a4,
      a5,
      a6);
  return 0LL;
}
