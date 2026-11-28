/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5653c5bc0ce98c78832961bc50488c48_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801B1A50
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_PO_POWER_BUTTON_STATE@@@?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@QEAAXPEBU_PO_POWER_BUTTON_STATE@@K@Z @ 0x1801B1C18 (--$InternalCallback@U_PO_POWER_BUTTON_STATE@@@-$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@.c)
 */

__int64 __fastcall _lambda_5653c5bc0ce98c78832961bc50488c48_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_PO_POWER_BUTTON_STATE>::InternalCallback<_PO_POWER_BUTTON_STATE>(a4, a5, a6);
  return 0LL;
}
