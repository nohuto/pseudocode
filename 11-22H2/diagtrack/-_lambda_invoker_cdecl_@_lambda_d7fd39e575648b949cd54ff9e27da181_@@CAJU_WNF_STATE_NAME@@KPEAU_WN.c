/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d7fd39e575648b949cd54ff9e27da181_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801B2AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@W4PO_BATTERY_LEVEL@@@?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@QEAAXPEBW4PO_BATTERY_LEVEL@@K@Z @ 0x1801B2C54 (--$InternalCallback@W4PO_BATTERY_LEVEL@@@-$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@w.c)
 */

__int64 __fastcall _lambda_d7fd39e575648b949cd54ff9e27da181_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<enum PO_BATTERY_LEVEL>::InternalCallback<enum PO_BATTERY_LEVEL>(a4, a5, a6);
  return 0LL;
}
