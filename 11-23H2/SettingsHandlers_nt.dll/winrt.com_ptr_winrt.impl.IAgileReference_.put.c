/*
 * XREFs of ?put@?$com_ptr@UIAgileReference@impl@winrt@@@winrt@@QEAAPEAPEAUIAgileReference@impl@2@XZ
 * Callers:
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<winrt::impl::IAgileReference>::put(__int64 *a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  }
  return a1;
}
