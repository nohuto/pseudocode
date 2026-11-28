/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_74b48461c2cb37f00755d0a3cc909f86_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180197970
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@?$wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@details@wil@@QEAAXPEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@K@Z @ 0x180197D60 (--$InternalCallback@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@-$wnf_subscription_state@U_CMS_WNF_CONTA.c)
 */

__int64 __fastcall _lambda_74b48461c2cb37f00755d0a3cc909f86_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_CMS_WNF_CONTAINER_STATE_PAYLOAD>::InternalCallback<_CMS_WNF_CONTAINER_STATE_PAYLOAD>(
      a4,
      a5,
      a6);
  return 0LL;
}
