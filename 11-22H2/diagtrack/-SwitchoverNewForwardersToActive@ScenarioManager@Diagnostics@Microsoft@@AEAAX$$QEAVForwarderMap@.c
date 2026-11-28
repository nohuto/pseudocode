/*
 * XREFs of ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x18022AD44
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180121CF4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x180229554 (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800185CC (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B06BC (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180133B70 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x18016782C (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18016782C.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x18017FCEC (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801A1148 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801EC054 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x180228928 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18028BE90 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x18028DC80 (-GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA-AVForwarderMap@23@XZ.c)
 *     ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x18029231C (-GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-AVForwarderMap@23@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  const struct Microsoft::Diagnostics::ForwarderMap *EtwForwarders; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rax
  const struct Microsoft::Diagnostics::ForwarderMap *v12; // rax
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v14; // r9
  __int64 v15; // r14
  __int64 v16; // rsi
  __int64 EtwForwarderPointers; // rbx
  __int64 v18; // rax
  __int64 v19; // r9
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  char *v22[2]; // [rsp+20h] [rbp-60h] BYREF
  char *v23[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v25; // [rsp+48h] [rbp-38h]
  char *v26; // [rsp+50h] [rbp-30h] BYREF
  __int128 v27; // [rsp+58h] [rbp-28h]
  char *v28[3]; // [rsp+68h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, (const struct Microsoft::Diagnostics::ForwarderMap *)(a1 + 240));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459270, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v6,
                        v7,
                        v8);
    EtwForwarders = (const struct Microsoft::Diagnostics::ForwarderMap *)Microsoft::Diagnostics::ExporterManager::GetEtwForwarders(
                                                                           ExporterManager,
                                                                           v22);
    Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, EtwForwarders);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v22,
      (__int64)v22);
  }
  if ( _InterlockedCompareExchange64(&qword_180459280, 0LL, 0LL) )
  {
    AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v6,
                               v7,
                               v8);
    v12 = (const struct Microsoft::Diagnostics::ForwarderMap *)Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders(
                                                                 AggregatedEventManager,
                                                                 v23);
    Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, v12);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v23,
      (__int64)v23);
  }
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v7,
                      v8);
  v15 = *Microsoft::Diagnostics::TriggerListener::GetConsumer((__int64)TriggerListener, &v24, 1LL, v14);
  if ( v25 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v25);
  v16 = a1 + 224;
  EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)v28, (_QWORD **)v16);
  v18 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)&v26, (_QWORD **)a2);
  LOBYTE(v19) = a3;
  Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v15, v18, EtwForwarderPointers, v19);
  if ( v26 )
  {
    std::_Deallocate<16,0>(v26, (*((_QWORD *)&v27 + 1) - (_QWORD)v26) & 0xFFFFFFFFFFFFFFF8uLL);
    v26 = 0LL;
    v27 = 0LL;
  }
  if ( v28[0] )
    std::_Deallocate<16,0>(v28[0], (v28[2] - v28[0]) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Microsoft::Diagnostics::ForwarderMap *)v16 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)v16);
    v20 = *(_QWORD **)v16;
    *(_QWORD *)v16 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v20;
    v21 = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v16 + 8) = *((_QWORD *)a2 + 1);
    *((_QWORD *)a2 + 1) = v21;
  }
}
