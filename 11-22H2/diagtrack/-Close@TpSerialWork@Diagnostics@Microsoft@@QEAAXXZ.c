/*
 * XREFs of ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801604C0
 * Callers:
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180160454 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WaitForSettingsDownloadFinish@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AC1D4 (-WaitForSettingsDownloadFinish@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801BBDD4 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E19A0 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801EA548 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?StopExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028E168 (-StopExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180097660 (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1801159EC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::Close(__int64 *this)
{
  __int64 v2; // rcx
  char *v3; // rdx
  __int64 v4; // r8

  if ( this[13] )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)this);
    *((_BYTE *)this + 96) = 1;
    while ( (unsigned __int64)this[11] > 1 )
    {
      v3 = *(char **)(this[10] + 8);
      v4 = *(_QWORD *)v3;
      --this[11];
      **((_QWORD **)v3 + 1) = v4;
      *(_QWORD *)(v4 + 8) = *((_QWORD *)v3 + 1);
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v2,
        v3);
    }
    _Mtx_unlock((_Mtx_t)this);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      this + 13,
      0LL);
  }
}
