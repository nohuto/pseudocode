/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f009824708dbe55f35ab228094a3f5e0_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UWNF_AUDIO_ORIENTATION_STATE@@@?$wnf_subscription_state@UWNF_AUDIO_ORIENTATION_STATE@@@details@wil@@QEAAXPEBUWNF_AUDIO_ORIENTATION_STATE@@K@Z
 */

__int64 __fastcall _lambda_f009824708dbe55f35ab228094a3f5e0_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<WNF_AUDIO_ORIENTATION_STATE>::InternalCallback<WNF_AUDIO_ORIENTATION_STATE>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
