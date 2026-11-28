/*
 * XREFs of ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015D6BC
 * Callers:
 *     ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE44 (--1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015D68C (--1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B6F18 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D1F64 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DD378 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022E6F8 (--1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180248820 (--1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$18 @ 0x18031DA01 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$14 @ 0x18031EFEC (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$13 @ 0x18031F937 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$14 @ 0x18031F950 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$4 @ 0x180323D7D (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F0AAC (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015D728 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015D7A0 (--1-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPoolW.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(Microsoft::Diagnostics::TpSerialWork *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  char *v4; // rdx
  char *v5; // rbx

  Microsoft::Diagnostics::TpSerialWork::Close(this);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>((char *)this + 104);
  v3 = *((_QWORD *)this + 10);
  **(_QWORD **)(v3 + 8) = 0LL;
  v4 = *(char **)v3;
  if ( v4 )
  {
    do
    {
      v5 = *(char **)v4;
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v2,
        v4);
      v4 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(*((char **)this + 10), 0x50uLL);
  _Mtx_destroy_in_situ(this);
}
