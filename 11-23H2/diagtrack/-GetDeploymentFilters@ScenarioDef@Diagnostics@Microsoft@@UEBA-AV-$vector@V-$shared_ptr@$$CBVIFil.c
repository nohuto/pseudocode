/*
 * XREFs of ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180248EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18003666C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180065678 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180066134 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rbp
  _OWORD *v7; // rsi
  _OWORD *v8; // rbx
  _QWORD *v9; // rdx
  std::_Ref_count_base *v11[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 v12[12]; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
  v7 = *(_OWORD **)(a1 + 584);
  v8 = *(_OWORD **)(a1 + 592);
  while ( v7 != v8 )
  {
    *(_OWORD *)v12 = *v7;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
      ScenarioObjectCache,
      v11,
      v12);
    v9 = (_QWORD *)a2[1];
    if ( v9 == (_QWORD *)a2[2] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>(
        a2,
        v9,
        v11);
    }
    else
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      *v9 = v11[0];
      v9[1] = v11[1];
      *(_OWORD *)v11 = 0LL;
      a2[1] += 16LL;
    }
    if ( v11[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v11[1]);
    ++v7;
  }
  return a2;
}
