/*
 * XREFs of ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800B8200
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800B7B80 (-GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder@.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x1800B831C (--$_Find@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800B8EF4 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E5F58 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::ReenableProviders(RTL_SRWLOCK *a1, _QWORD *a2)
{
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char *v5; // r14
  char *v6; // rbx
  const struct Microsoft::Diagnostics::ETWForwarder *v7; // rdi
  char *v8; // rcx
  char *v9; // [rsp+20h] [rbp-20h] BYREF
  char *v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  RTL_SRWLOCK *v12; // [rsp+70h] [rbp+30h] BYREF

  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::ScenarioManager::GetForwarders((__int64)ScenarioManager, &v9);
  AcquireSRWLockShared(a1 + 48);
  v12 = a1 + 48;
  if ( !a1[53].Ptr )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
    v8 = v9;
    if ( !v9 )
      return;
    goto LABEL_13;
  }
  v5 = v10;
  v6 = v9;
  if ( v9 != v10 )
  {
    do
    {
      v7 = *(const struct Microsoft::Diagnostics::ETWForwarder **)v6;
      if ( !*(_BYTE *)(*(_QWORD *)v6 + 8LL)
        && !*((_BYTE *)v7 + 81)
        && std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(a2, (char *)v7 + 48) != *a2 )
      {
        Microsoft::Diagnostics::EtwSession::StartConsumingForwarder((Microsoft::Diagnostics::EtwSession *)&a1[49], v7);
      }
      v6 += 16;
    }
    while ( v6 != v5 );
    v6 = v9;
  }
  if ( a1 != (RTL_SRWLOCK *)-384LL )
  {
    ReleaseSRWLockShared(a1 + 48);
    v6 = v9;
  }
  if ( v6 )
  {
    v8 = v6;
LABEL_13:
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v8,
      (__int64)v10);
    std::_Deallocate<16,0>(v9, (v11 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
