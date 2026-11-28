/*
 * XREFs of ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x18022AEE4
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180121CF4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800185CC (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x180228928 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18028BE90 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 **TenantManager; // rax
  __int64 EtwForwarderPointers; // r15
  __int64 v8; // r12
  __int64 v9; // rdi
  struct _Mtx_internal_imp_t *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _OWORD v16[2]; // [rsp+20h] [rbp-40h] BYREF
  char *v17[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = 0LL;
  TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                a2,
                                a3,
                                a4);
  v16[0] = *(_OWORD *)&off_1803740F8;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v16, &v18) >= 0 )
  {
    EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(
                             (__int64)v17,
                             (_QWORD **)(a1 + 256));
    v8 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)v16, (_QWORD **)a2);
    v9 = v18;
    v10 = (struct _Mtx_internal_imp_t *)(v18 + 712);
    std::_Mutex_base::lock((std::_Mutex_base *)(v18 + 712));
    v12 = *(_QWORD *)(v9 + 792);
    if ( v12 )
    {
      LOBYTE(v11) = 1;
      Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v12, v8, EtwForwarderPointers, v11);
    }
    _Mtx_unlock(v10);
    if ( *(_QWORD *)&v16[0] )
    {
      std::_Deallocate<16,0>(*(char **)&v16[0], (*(_QWORD *)&v16[1] - *(_QWORD *)&v16[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      memset(v16, 0, 24);
    }
    if ( v17[0] )
      std::_Deallocate<16,0>(v17[0], (v17[2] - v17[0]) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  v13 = (__int64 *)(a1 + 256);
  if ( a1 + 256 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 256));
    v14 = *v13;
    *v13 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v14;
    v15 = *(_QWORD *)(a1 + 264);
    *(_QWORD *)(a1 + 264) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v15;
  }
}
