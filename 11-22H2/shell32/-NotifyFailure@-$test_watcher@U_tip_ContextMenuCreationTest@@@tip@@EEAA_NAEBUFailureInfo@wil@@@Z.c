/*
 * XREFs of ?NotifyFailure@?$test_watcher@U_tip_ContextMenuCreationTest@@@tip@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x180371DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180385B3C (-log_failure@-$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 */

char __fastcall tip::test_watcher<_tip_ContextMenuCreationTest>::NotifyFailure(__int64 a1)
{
  tip::details::test_common_data<1>::log_failure(*(_QWORD *)(a1 + 48) + 8LL);
  return 0;
}
