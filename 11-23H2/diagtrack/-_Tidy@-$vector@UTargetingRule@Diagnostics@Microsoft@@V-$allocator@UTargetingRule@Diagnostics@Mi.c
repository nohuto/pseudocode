/*
 * XREFs of ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801ABA1C
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x180196ED8 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??1?$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$list@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180199878 (--1-$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$list@U-$pair@KV-$uniqu.c)
 *     ??1?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199FB0 (--1-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Micros.c)
 *     ??1ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A4D8 (--1ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180234598 (--1-$_Tidy_guard@V-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Dia.c)
 *     ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x180234854 (-AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V-$span@$$.c)
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x180236218 (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 *     ??1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802534A0 (--1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x180196F14 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
