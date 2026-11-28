/*
 * XREFs of ?NotifyFailure@?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x18010D480
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180115898 (-log_failure@-$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 */

char __fastcall tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::NotifyFailure(__int64 a1)
{
  tip::details::test_common_data<0>::log_failure(*(_QWORD *)(a1 + 48) + 8LL);
  return 0;
}
