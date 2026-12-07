/*
 * XREFs of ?NotifyFailure@?$test_watcher@U_tip_EISystemIconSettingsChangedTest@@@tip@@EEAA_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 */

char __fastcall tip::test_watcher<_tip_EISystemIconSettingsChangedTest>::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  tip::details::test_common_data<1>::log_failure(*(_QWORD *)(a1 + 48) + 8LL, a2);
  return 0;
}
