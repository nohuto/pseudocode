/*
 * XREFs of ?GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x180228A58
 * Callers:
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180137C90 (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802280C0 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMapEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (struct _Mtx_internal_imp_t *)(a1 + 144));
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 640) + 40LL))(*(_QWORD *)(a1 + 640), a2, a3);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  return a2;
}
