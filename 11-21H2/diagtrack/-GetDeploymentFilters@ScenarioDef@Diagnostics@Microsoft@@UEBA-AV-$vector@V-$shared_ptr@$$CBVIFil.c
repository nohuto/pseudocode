/*
 * XREFs of ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18023FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800309F0 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@1@@Z @ 0x18011BCA0 (--$_Emplace_reallocate@V-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rbp
  _OWORD *v7; // rsi
  _OWORD *v8; // rbx
  __int64 v9; // rdx
  std::_Ref_count_base *v11[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 v12[12]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          a2,
                          a3,
                          a4);
  v7 = *(_OWORD **)(a1 + 496);
  v8 = *(_OWORD **)(a1 + 504);
  while ( v7 != v8 )
  {
    *(_OWORD *)v12 = *v7;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
      ScenarioObjectCache,
      v11,
      v12);
    v9 = *(_QWORD *)(a2 + 8);
    if ( v9 == *(_QWORD *)(a2 + 16) )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterDef>>(
        (char **)a2,
        (char *)v9,
        v11);
    }
    else
    {
      *(_QWORD *)v9 = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(std::_Ref_count_base **)v9 = v11[0];
      *(std::_Ref_count_base **)(v9 + 8) = v11[1];
      *(_OWORD *)v11 = 0LL;
      *(_QWORD *)(a2 + 8) += 16LL;
    }
    if ( v11[1] )
      std::_Ref_count_base::_Decref(v11[1]);
    ++v7;
  }
  return a2;
}
