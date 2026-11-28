/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6c434fc92898c93040af94861e0fa663_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1804181C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAAXPEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x18041836C (--$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@-$wnf_subscription_state@UPI.c)
 */

__int64 __fastcall _lambda_6c434fc92898c93040af94861e0fa663_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::InternalCallback<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
      a4,
      a5,
      a6);
  return 0LL;
}
