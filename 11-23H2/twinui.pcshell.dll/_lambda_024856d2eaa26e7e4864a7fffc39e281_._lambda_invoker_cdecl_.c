/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_024856d2eaa26e7e4864a7fffc39e281_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@$$BY0CA@E@?$wnf_subscription_state@$$BY0CA@E@details@wil@@QEAAXPEAY0CA@$$CBEK@Z
 */

__int64 __fastcall _lambda_024856d2eaa26e7e4864a7fffc39e281_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<unsigned char [32]>::InternalCallback<unsigned char [32]>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
