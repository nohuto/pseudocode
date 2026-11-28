/*
 * XREFs of ?GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180248F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180066134 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180141D24 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$emplace_back@V?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180158F80 (--$emplace_back@V-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::ScenarioDef::GetFailureEscalationActions(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rbp
  _OWORD *v7; // rdi
  _OWORD *v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  __int16 v12[12]; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
  v7 = *(_OWORD **)(a1 + 632);
  v8 = *(_OWORD **)(a1 + 640);
  while ( v7 != v8 )
  {
    *(_OWORD *)v12 = *v7;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IActionDef>(
      ScenarioObjectCache,
      &v10,
      v12);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
      a2,
      &v10);
    if ( v11 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v11);
    ++v7;
  }
  return a2;
}
