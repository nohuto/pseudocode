/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6fe7f41459601891023985285f8158ba_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z
 */

__int64 __fastcall _lambda_6fe7f41459601891023985285f8158ba_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<int>::InternalCallback<int>(CallbackContext, (__int64)Buffer, Length);
  }
  return 0LL;
}
