/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_9504f3500b9dc45adde9f8fc6017a36d_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@_N@?$wnf_subscription_state@_N@details@wil@@QEAAXPEB_NK@Z
 */

__int64 __fastcall _lambda_9504f3500b9dc45adde9f8fc6017a36d_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<bool>::InternalCallback<bool>(CallbackContext, (__int64)Buffer, Length);
  }
  return 0LL;
}
