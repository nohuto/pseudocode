/*
 * XREFs of ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800D9C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800549C4 (-GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder@.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x1800D9D84 (--$_Find@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800DA8B8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ??$invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x18012E320 (--$invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18012F620 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::ReenableProviders(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const struct Microsoft::Diagnostics::ETWForwarder **v7; // rbp
  const struct Microsoft::Diagnostics::ETWForwarder **i; // rbx
  const struct Microsoft::Diagnostics::ETWForwarder *v9; // rdi
  _QWORD v10[9]; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v11; // [rsp+70h] [rbp+8h] BYREF
  void (__stdcall *v12)(PSRWLOCK); // [rsp+80h] [rbp+18h] BYREF

  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::ScenarioManager::GetForwarders((__int64)ScenarioManager, v10);
  AcquireSRWLockShared(a1 + 49);
  v11 = a1 + 49;
  if ( a1[54].Ptr )
  {
    v7 = (const struct Microsoft::Diagnostics::ETWForwarder **)v10[1];
    for ( i = (const struct Microsoft::Diagnostics::ETWForwarder **)v10[0]; i != v7; i += 2 )
    {
      v9 = *i;
      if ( !*((_BYTE *)*i + 8)
        && !*((_BYTE *)v9 + 81)
        && std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(a2, (char *)v9 + 48) != *a2 )
      {
        Microsoft::Diagnostics::EtwSession::StartConsumingForwarder((Microsoft::Diagnostics::EtwSession *)&a1[50], v9);
      }
    }
    if ( a1 != (RTL_SRWLOCK *)-392LL )
    {
      v11 = a1 + 49;
      v12 = ReleaseSRWLockShared;
      wistd::invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>(&v12, &v11);
    }
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v10);
}
