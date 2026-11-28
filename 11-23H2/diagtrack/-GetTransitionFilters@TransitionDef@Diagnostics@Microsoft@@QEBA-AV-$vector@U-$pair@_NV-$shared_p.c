/*
 * XREFs of ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x180065558
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180069730 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180065678 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180066134 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1800CEF00 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@st.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionFilters(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *ScenarioObjectCache; // r13
  char *v5; // rsi
  char *v6; // r14
  _BYTE *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // r15
  __int64 (__fastcall ***v10)(); // r12
  char v11; // al
  __int64 v12; // rdx
  __int64 (__fastcall ***v13)(); // rcx
  __int64 (__fastcall ***v15)(); // [rsp+48h] [rbp-28h]
  char v16[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 (__fastcall ***v18)(); // [rsp+60h] [rbp-10h]

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = *(char **)(a1 + 72);
  v6 = *(char **)(a1 + 80);
  if ( v5 != v6 )
  {
    v7 = v5 + 8;
    do
    {
      v8 = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(ScenarioObjectCache);
      v9 = *v8;
      v10 = (__int64 (__fastcall ***)())v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      v11 = *v5;
      v16[0] = *v5;
      v17 = v9;
      v18 = v10;
      v12 = a2[1];
      if ( v12 == a2[2] )
      {
        std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
          a2,
          v12,
          v16);
        v13 = v18;
      }
      else
      {
        *(_BYTE *)v12 = v11;
        *(_QWORD *)(v12 + 8) = v9;
        *(_QWORD *)(v12 + 16) = v10;
        v13 = 0LL;
        a2[1] += 24LL;
      }
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      v5 += 24;
      v7 += 24;
    }
    while ( v5 != v6 );
  }
  return a2;
}
