/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x1800F9C74
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FB004 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18014308C (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  unsigned __int16 v5; // di
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int128 v12; // [rsp+20h] [rbp-58h]
  __int64 (__fastcall **v13)(); // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+38h] [rbp-40h]
  __int64 (__fastcall ***v15)(); // [rsp+68h] [rbp-10h]
  unsigned __int16 v16; // [rsp+88h] [rbp+10h]
  char v17; // [rsp+90h] [rbp+18h] BYREF

  v4 = a3;
  v5 = a2;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  LOBYTE(v16) = 1;
  HIBYTE(v16) = v4;
  if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _QWORD, _QWORD))(*(_QWORD *)EventStore + 80LL))(
         EventStore,
         v5,
         v16) )
  {
    return 1;
  }
  if ( (unsigned __int16)(qword_180404B6A - 3) <= 1u )
    return 0;
  v17 = 0;
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v7,
                    v8,
                    v9);
  LOWORD(v12) = v5;
  *((_QWORD *)&v12 + 1) = &v17;
  BYTE2(v12) = v4;
  v13 = off_180337668;
  v15 = &v13;
  v14 = v12;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, &v13);
  return v17;
}
