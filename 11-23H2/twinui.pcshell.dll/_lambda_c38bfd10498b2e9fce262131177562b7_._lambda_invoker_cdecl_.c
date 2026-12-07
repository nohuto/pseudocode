/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_c38bfd10498b2e9fce262131177562b7_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@W4ShellState@Holographic@Shell@Internal@Windows@@@?$wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@details@wil@@QEAAXPEBW4ShellState@Holographic@Shell@Internal@Windows@@K@Z
 */

__int64 __fastcall _lambda_c38bfd10498b2e9fce262131177562b7_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<enum Windows::Internal::Shell::Holographic::ShellState>::InternalCallback<enum Windows::Internal::Shell::Holographic::ShellState>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
