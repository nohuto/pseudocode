/*
 * XREFs of ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18011FA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18011FB10 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1801202A4 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rbp
  __int128 *v7; // rsi
  __int128 *v8; // rbx
  _QWORD *v10; // rdx
  std::_Ref_count_base *v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
  v7 = *(__int128 **)(a1 + 520);
  v8 = *(__int128 **)(a1 + 528);
  while ( v7 != v8 )
  {
    v12 = *v7;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IActionDef>(
      ScenarioObjectCache,
      v11,
      &v12);
    v10 = (_QWORD *)a2[1];
    if ( v10 == (_QWORD *)a2[2] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        a2,
        v10,
        v11);
    }
    else
    {
      *v10 = 0LL;
      v10[1] = 0LL;
      *v10 = v11[0];
      v10[1] = v11[1];
      *(_OWORD *)v11 = 0LL;
      a2[1] += 16LL;
    }
    if ( v11[1] )
      std::_Ref_count_base::_Decref(v11[1]);
    ++v7;
  }
  return a2;
}
