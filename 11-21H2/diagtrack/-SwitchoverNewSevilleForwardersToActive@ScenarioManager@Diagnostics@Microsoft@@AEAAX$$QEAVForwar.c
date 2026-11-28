/*
 * XREFs of ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x18021ED00
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x180055EE4 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180055FE8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x18021CC08 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18026C278 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 **TenantManager; // rax
  _QWORD *EtwForwarderPointers; // r15
  _QWORD *v8; // r12
  __int64 v9; // rdi
  struct _Mtx_internal_imp_t *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rcx
  _OWORD v13[2]; // [rsp+20h] [rbp-40h] BYREF
  char *v14[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF

  v15 = 0LL;
  TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                (__int64)a2,
                                a3,
                                a4);
  v13[0] = *(_OWORD *)&off_180332B30;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v13, &v15) >= 0 )
  {
    EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v14, (_QWORD **)(a1 + 256));
    v8 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v13, (_QWORD **)a2);
    v9 = v15;
    v10 = (struct _Mtx_internal_imp_t *)(v15 + 712);
    std::_Mutex_base::lock((std::_Mutex_base *)(v15 + 712));
    v12 = *(_QWORD *)(v9 + 792);
    if ( v12 )
    {
      LOBYTE(v11) = 1;
      Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v12, v8, EtwForwarderPointers, v11);
    }
    _Mtx_unlock(v10);
    if ( *(_QWORD *)&v13[0] )
    {
      std::_Deallocate<16,0>(*(char **)&v13[0], (*(_QWORD *)&v13[1] - *(_QWORD *)&v13[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      memset(v13, 0, 24);
    }
    if ( v14[0] )
      std::_Deallocate<16,0>(v14[0], (v14[2] - v14[0]) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( (__int64 *)(a1 + 256) != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 256));
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
      (__int64 *)(a1 + 256),
      a2);
  }
}
