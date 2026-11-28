/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_38b3259da407fc858bdada46c582ae72_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802450D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAAXPEBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x1802454D8 (--$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@-$wnf_subscription_state@.c)
 */

__int64 __fastcall _lambda_38b3259da407fc858bdada46c582ae72_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::InternalCallback<CreativeFramework::Triggers::WnfContentIdPathData>(
      a4,
      a5,
      a6);
  return 0LL;
}
