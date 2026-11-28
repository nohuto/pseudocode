/*
 * XREFs of ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x180201CB0
 * Callers:
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1801FF4B0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1801FF7C0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 *     _lambda_38f68f86c1a8d933f34a79c59dc2f985_::operator() @ 0x180224D00 (_lambda_38f68f86c1a8d933f34a79c59dc2f985_--operator().c)
 *     ?GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU?$optional@VScenarioActivityState@Diagnostics@Microsoft@@@better_enums@@U?$optional@VScenarioDefFlags@Diagnostics@Microsoft@@@5@@Z @ 0x18022783C (-GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU-$optional@VScenarioActiv.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18027AEE8 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 640) + 24LL))(*(_QWORD *)(a1 + 640));
  return a2;
}
