/*
 * XREFs of ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163CAC
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007A2A4 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18014308C (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 ***TenantManager; // rax
  _QWORD v9[9]; // [rsp+20h] [rbp-48h] BYREF

  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore + 56LL))(EventStore);
  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    TenantManager = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v5,
                                   v6,
                                   v7);
    v9[0] = off_1803372B0;
    v9[7] = v9;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, (__int64)v9);
  }
}
