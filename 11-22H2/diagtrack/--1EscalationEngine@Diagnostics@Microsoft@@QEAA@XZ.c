/*
 * XREFs of ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B118
 * Callers:
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019BD94 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800E5580 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18014F1C0 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180160538 (--1-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPoolW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@$$A6AXPEAU1@@Z$1?DestroyThreadpoolEnvironment@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18019AE2C (--1-$unique_storage@U-$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@$$A6AXPEAU1@@Z$1-DestroyThre.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_POOL@@$$A6AXPEAU1@@Z$1?CloseThreadpool@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18019AE64 (--1-$unique_storage@U-$resource_policy@PEAU_TP_POOL@@$$A6AXPEAU1@@Z$1-CloseThreadpool@@YAX0@ZU-$.c)
 *     ??1SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B478 (--1SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B50C (--1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationEngine::~EscalationEngine(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  __int64 v2; // rcx
  _QWORD **v3; // rdx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  void *v6; // rdx

  Microsoft::Diagnostics::SnapshotManager::~SnapshotManager((Microsoft::Diagnostics::EscalationEngine *)((char *)this + 464));
  Microsoft::Diagnostics::TimeTravelDebuggingManager::~TimeTravelDebuggingManager((Microsoft::Diagnostics::EscalationEngine *)((char *)this + 304));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::EscalationEngine *)((char *)this + 224));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::EscalationEngine *)((char *)this + 144));
  v3 = (_QWORD **)*((_QWORD *)this + 15);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
        v2,
        (__int64)v4);
      v4 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(*((char **)this + 15), 0x20uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>((char **)this + 13);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>((_TP_WORK **)this + 12);
  wil::details::unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>((__int64 *)this + 11);
  wil::details::unique_storage<wil::details::resource_policy<_TP_POOL *,void (_TP_POOL *),&void CloseThreadpool(_TP_POOL *),wistd::integral_constant<unsigned __int64,0>,_TP_POOL *,_TP_POOL *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_POOL *,void (_TP_POOL *),&void CloseThreadpool(_TP_POOL *),wistd::integral_constant<unsigned __int64,0>,_TP_POOL *,_TP_POOL *,0,std::nullptr_t>>((__int64 *)this + 1);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this,
    v6);
}
