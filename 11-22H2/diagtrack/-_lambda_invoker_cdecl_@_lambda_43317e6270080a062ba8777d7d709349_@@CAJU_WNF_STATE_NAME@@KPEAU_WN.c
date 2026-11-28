/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_43317e6270080a062ba8777d7d709349_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180184020
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@I@?$wnf_subscription_state@I@details@wil@@QEAAXPEBIK@Z @ 0x180184184 (--$InternalCallback@I@-$wnf_subscription_state@I@details@wil@@QEAAXPEBIK@Z.c)
 */

__int64 __fastcall _lambda_43317e6270080a062ba8777d7d709349_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<unsigned int>::InternalCallback<unsigned int>(a4, a5, a6);
  return 0LL;
}
