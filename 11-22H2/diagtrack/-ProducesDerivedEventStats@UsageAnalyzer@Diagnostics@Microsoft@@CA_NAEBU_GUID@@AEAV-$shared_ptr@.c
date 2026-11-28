/*
 * XREFs of ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180137C90
 * Callers:
 *     ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18011E614 (-ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVITriggerInst@23@K_K3@Z @ 0x180137AA8 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_ptr@$$.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1802EF714 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_pt.c)
 * Callees:
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV?$bitset@$00@std@@VScenarioDefFlags@23@@Z @ 0x180142174 (--$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x180228A58 (-GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA-AUScenarioStateMapEntry@23.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::UsageAnalyzer::ProducesDerivedEventStats(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( *a2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a2 + 168LL))(*a2, 0LL);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459130, 0LL, 0LL) )
    return 0;
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)a2,
                      a3,
                      a4);
  v7 = *(_DWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMapEntry(ScenarioManager, v8, a1) + 4);
  return Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(&v7, 0LL);
}
