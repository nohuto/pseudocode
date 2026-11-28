/*
 * XREFs of ?GetTransitionTelemetryEvents@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180156808
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801564C8 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180069B24 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18024990C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std.c)
 *     ??$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180250C1C (--$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionTelemetryEvents(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // r12
  __int128 *v7; // rsi
  __int128 *v8; // rbx
  std::_Ref_count_base **v9; // rax
  std::_Ref_count_base *v10; // r14
  std::_Ref_count_base *v11; // r15
  std::_Ref_count_base **v12; // rdx
  std::_Ref_count_base *v14[2]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v17; // [rsp+58h] [rbp-8h]

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
  v7 = *(__int128 **)(a1 + 96);
  v8 = *(__int128 **)(a1 + 104);
  while ( v7 != v8 )
  {
    v15 = *v7;
    v9 = (std::_Ref_count_base **)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IScenarioTelemetryEventDef>(
                                    ScenarioObjectCache,
                                    v16,
                                    &v15);
    v10 = *v9;
    v14[0] = *v9;
    v11 = v9[1];
    v14[1] = v11;
    *v9 = 0LL;
    v9[1] = 0LL;
    if ( v17 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
    v12 = (std::_Ref_count_base **)a2[1];
    if ( v12 == (std::_Ref_count_base **)a2[2] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>(
        a2,
        v12,
        v14);
    }
    else
    {
      *v12 = v10;
      v12[1] = v11;
      *(_OWORD *)v14 = 0LL;
      a2[1] += 16LL;
    }
    if ( v14[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14[1]);
    ++v7;
  }
  return a2;
}
