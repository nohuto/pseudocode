/*
 * XREFs of ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x18021EBE8
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x18021D730 (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x180055EE4 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180055FE8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007FDF0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801DF9C8 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x18021CC08 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18026C278 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 *v12; // rdi
  _QWORD *EtwForwarderPointers; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  std::_Ref_count_base *v17; // [rsp+28h] [rbp-50h]
  char *v18; // [rsp+30h] [rbp-48h] BYREF
  __int128 v19; // [rsp+38h] [rbp-40h]
  char *v20[3]; // [rsp+48h] [rbp-30h] BYREF

  Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, (__int64 **)(a1 + 240));
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v7,
                      v8);
  v11 = *Microsoft::Diagnostics::TriggerListener::GetConsumer((__int64)TriggerListener, &v16, 1LL, v10);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  v12 = (__int64 *)(a1 + 224);
  EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v20, (_QWORD **)v12);
  v14 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(&v18, (_QWORD **)a2);
  LOBYTE(v15) = a3;
  Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v11, v14, EtwForwarderPointers, v15);
  if ( v18 )
  {
    std::_Deallocate<16,0>(v18, (*((_QWORD *)&v19 + 1) - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF8uLL);
    v18 = 0LL;
    v19 = 0LL;
  }
  if ( v20[0] )
    std::_Deallocate<16,0>(v20[0], (v20[2] - v20[0]) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( v12 != (__int64 *)a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(v12);
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
      v12,
      (__int64 *)a2);
  }
}
