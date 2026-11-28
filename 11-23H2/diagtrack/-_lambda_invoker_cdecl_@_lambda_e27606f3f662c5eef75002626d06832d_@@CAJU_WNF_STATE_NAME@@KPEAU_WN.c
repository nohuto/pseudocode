/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e27606f3f662c5eef75002626d06832d_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180182CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@G@?$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z @ 0x180182D58 (--$InternalCallback@G@-$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z.c)
 */

__int64 __fastcall _lambda_e27606f3f662c5eef75002626d06832d_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<unsigned short>::InternalCallback<unsigned short>(a4, a5, a6);
  return 0LL;
}
