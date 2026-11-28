/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180021CBC
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x180054E60 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x180020700 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800FE038 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_1186912ad099341415d02de4fb9f6da6__0_ @ 0x18018133C (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdecl(Microsoft--.c)
 *     _lambda_1186912ad099341415d02de4fb9f6da6_::_lambda_1186912ad099341415d02de4fb9f6da6_ @ 0x18018216C (_lambda_1186912ad099341415d02de4fb9f6da6_--_lambda_1186912ad099341415d02de4fb9f6da6_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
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
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int128 v11; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF
  char v15; // [rsp+98h] [rbp+10h] BYREF

  v15 = a2;
  v14 = a1;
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
    if ( (unsigned __int16)(qword_18045929A - 3) > 1u )
    {
      LOBYTE(v14) = 1;
      TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v11 = *(_OWORD *)lambda_1186912ad099341415d02de4fb9f6da6_::_lambda_1186912ad099341415d02de4fb9f6da6_(
                         v12,
                         &v15,
                         &v14,
                         TenantManager);
      v9 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_1186912ad099341415d02de4fb9f6da6__0_(
             v13,
             &v11);
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(v10, v9);
      return v14;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
