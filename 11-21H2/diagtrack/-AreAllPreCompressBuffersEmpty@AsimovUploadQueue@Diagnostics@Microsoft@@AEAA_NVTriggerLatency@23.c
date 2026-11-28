/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x1800F9D5C
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FB004 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18014308C (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v6; // rdx
  char result; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int128 v12; // [rsp+20h] [rbp-58h]
  __int64 (__fastcall **v13)(); // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+38h] [rbp-40h]
  __int64 (__fastcall ***v15)(); // [rsp+68h] [rbp-10h]
  char v16; // [rsp+88h] [rbp+10h] BYREF

  v4 = a2;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  LOBYTE(v6) = v4;
  result = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore
                                                                                            + 88LL))(
             EventStore,
             v6);
  if ( result )
  {
    if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
    {
      v16 = 1;
      TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v8,
                        v9,
                        v10);
      LOBYTE(v12) = v4;
      *((_QWORD *)&v12 + 1) = &v16;
      v13 = off_180337190;
      v15 = &v13;
      v14 = v12;
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, &v13);
      return v16;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
