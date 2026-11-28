/*
 * XREFs of ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B47C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180062BD0 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800B45C8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800B4AE8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ?GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800B4B18 (-GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V-.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801481A0 (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList(Microsoft::Diagnostics::ETWConsumer *this)
{
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // r9
  void *v6; // r8
  void *v7; // rdx
  char *v8; // rax
  const char *v9; // r9
  PVOID v10[3]; // [rsp+30h] [rbp-38h] BYREF
  char *v11; // [rsp+48h] [rbp-20h] BYREF
  void *v12; // [rsp+50h] [rbp-18h]
  void *v13; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+8h] BYREF
  char *v16; // [rsp+78h] [rbp+10h]

  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders(ScenarioManager, &v11);
  v3 = *((_QWORD *)this + 232);
  if ( v3 )
  {
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders(v3, v10);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,0>(
      &v11,
      &v15,
      (__int64)v12,
      *(_QWORD *)v10[0],
      (__int64)v10[0]);
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(v10, v10);
  }
  v4 = (RTL_SRWLOCK *)((char *)this + 384);
  v15 = (RTL_SRWLOCK *)((char *)this + 384);
  AcquireSRWLockShared((PSRWLOCK)this + 48);
  v16 = (char *)this + 384;
  if ( *((_QWORD *)this + 53) )
  {
    try
    {
      v6 = v13;
      v13 = 0LL;
      v7 = v12;
      v12 = 0LL;
      v8 = v11;
      v11 = 0LL;
      v10[0] = v8;
      v10[1] = v7;
      v10[2] = v6;
      Microsoft::Diagnostics::EtwSession::SetDisallowList((TRACEHANDLE *)this + 49, v10, (__int64)v6, v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x91B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v9);
      v4 = v15;
    }
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  if ( v11 )
    std::_Deallocate<16,0>(v11, ((_BYTE *)v13 - v11) & 0xFFFFFFFFFFFFFFF0uLL);
}
