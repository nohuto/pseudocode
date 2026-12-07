/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_aefdc4d25f99d355ae0f211589b2486e_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@E@?$wnf_array_subscription_state@E@details@wil@@QEAAXPEBEK@Z
 */

__int64 __fastcall _lambda_aefdc4d25f99d355ae0f211589b2486e_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  wil::details::wnf_array_subscription_state<unsigned char>::InternalCallback<unsigned char>(
    CallbackContext,
    (__int64)Buffer,
    Length);
  return 0LL;
}
