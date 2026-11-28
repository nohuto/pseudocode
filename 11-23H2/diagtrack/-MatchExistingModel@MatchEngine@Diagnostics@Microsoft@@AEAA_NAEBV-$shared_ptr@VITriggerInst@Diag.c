/*
 * XREFs of ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18005FDD0
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005F7E0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005FE90 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x180158060 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::MatchEngine::MatchExistingModel(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rax
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v12; // rcx
  const struct Microsoft::Diagnostics::IScenarioDef *v13; // rdx
  __int64 (__fastcall ***v14)(); // rbx

  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 120LL))(*a2) + 48) == 1 )
  {
    v5 = *(_QWORD *)(*a2 + 1024LL) - *(_QWORD *)((char *)a3 + 12);
    if ( !v5 )
      v5 = *(_QWORD *)(*a2 + 1032LL) - *(_QWORD *)((char *)a3 + 20);
    if ( v5 )
      return 0;
  }
  v7 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(a3, a2);
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v8,
                    v9,
                    v10);
  v12 = a3[8];
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v13 = (const struct Microsoft::Diagnostics::IScenarioDef *)a3[7];
  v14 = (__int64 (__fastcall ***)())a3[8];
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(UsageAnalyzer, v13, v7, 0);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return v7;
}
