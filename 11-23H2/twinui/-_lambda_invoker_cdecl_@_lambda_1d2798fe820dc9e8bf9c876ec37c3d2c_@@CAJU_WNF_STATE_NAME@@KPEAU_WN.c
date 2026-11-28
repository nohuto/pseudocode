/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1d2798fe820dc9e8bf9c876ec37c3d2c_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803D9240
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UMicrophoneMuteWNFData@udk@@@?$wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@details@wil@@QEAAXPEBUMicrophoneMuteWNFData@udk@@K@Z @ 0x1803D942C (--$InternalCallback@UMicrophoneMuteWNFData@udk@@@-$wnf_subscription_state@UMicrophoneMuteWNFData.c)
 */

__int64 __fastcall _lambda_1d2798fe820dc9e8bf9c876ec37c3d2c_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<udk::MicrophoneMuteWNFData>::InternalCallback<udk::MicrophoneMuteWNFData>(
      a4,
      a5,
      a6);
  return 0LL;
}
