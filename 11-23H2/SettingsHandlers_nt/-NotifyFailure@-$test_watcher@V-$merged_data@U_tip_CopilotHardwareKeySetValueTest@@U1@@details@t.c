/*
 * XREFs of ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x18016BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18016F174 (-log_failure@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 */

char __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::NotifyFailure(
        __int64 a1)
{
  tip2::details::shared_data<1,0,0>::log_failure(*(_QWORD *)(a1 + 48) + 8LL);
  return 0;
}
