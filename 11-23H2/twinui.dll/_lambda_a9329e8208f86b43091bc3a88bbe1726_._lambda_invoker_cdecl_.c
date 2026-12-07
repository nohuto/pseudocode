/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a9329e8208f86b43091bc3a88bbe1726_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAAXPEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@K@Z
 */

__int64 __fastcall _lambda_a9329e8208f86b43091bc3a88bbe1726_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::InternalCallback<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
