/*
 * XREFs of ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x180031550
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036460 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800309F0 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1801099CC (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@st.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionFilters(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *ScenarioObjectCache; // r13
  _BYTE *v5; // rsi
  _BYTE *v6; // r14
  __int128 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // r15
  std::_Ref_count_base *v10; // r12
  char v11; // al
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-28h]
  char v18[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  std::_Ref_count_base *v20; // [rsp+60h] [rbp-10h]

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = *(_BYTE **)(a1 + 72);
  v6 = *(_BYTE **)(a1 + 80);
  if ( v5 != v6 )
  {
    v7 = (__int128 *)(v5 + 8);
    do
    {
      v15 = *v7;
      v8 = Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
             ScenarioObjectCache,
             &v16,
             (unsigned __int16 *)&v15);
      v9 = *v8;
      v10 = (std::_Ref_count_base *)v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
      v11 = *v5;
      v18[0] = *v5;
      v19 = v9;
      v20 = v10;
      v15 = 0LL;
      v12 = a2[1];
      if ( v12 == a2[2] )
      {
        std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
          a2,
          v12,
          v18);
        v13 = v20;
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
      v7 = (__int128 *)((char *)v7 + 24);
    }
    while ( v5 != v6 );
  }
  return a2;
}
