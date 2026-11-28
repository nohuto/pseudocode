/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x180115888
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x180054E60 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x180020700 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800FE038 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_9cb8d14e65285488f81cf5a9b8b13165__0_ @ 0x180181360 (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdec_ea_180181360.c)
 *     _lambda_9cb8d14e65285488f81cf5a9b8b13165_::_lambda_9cb8d14e65285488f81cf5a9b8b13165_ @ 0x180182194 (_lambda_9cb8d14e65285488f81cf5a9b8b13165_--_lambda_9cb8d14e65285488f81cf5a9b8b13165_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v11; // rax
  __int64 ***v12; // r10
  __int128 v13; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v15[64]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+20h] BYREF
  __int16 v17; // [rsp+A8h] [rbp+28h] BYREF
  char v18; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int16 v19; // [rsp+B8h] [rbp+38h]

  v18 = a3;
  v17 = a2;
  v16 = a1;
  v4 = a3;
  v5 = a2;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  LOBYTE(v19) = 1;
  HIBYTE(v19) = v4;
  if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _QWORD, _QWORD))(*(_QWORD *)EventStore + 80LL))(
         EventStore,
         v5,
         v19) )
  {
    return 1;
  }
  if ( (unsigned __int16)(qword_18045929A - 3) <= 1u )
    return 0;
  LOBYTE(v16) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v7,
    v8,
    v9);
  v13 = *(_OWORD *)lambda_9cb8d14e65285488f81cf5a9b8b13165_::_lambda_9cb8d14e65285488f81cf5a9b8b13165_(
                     v14,
                     &v17,
                     &v18,
                     &v16);
  v11 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_9cb8d14e65285488f81cf5a9b8b13165__0_(
          v15,
          &v13);
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(v12, v11);
  return v16;
}
