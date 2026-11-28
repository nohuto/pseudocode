/*
 * XREFs of ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011250C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x180003390 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x180020700 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800FE038 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  ULONGLONG TickCount64; // rax
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 ***TenantManager; // rax
  const WCHAR *v14; // rax
  __int64 (__fastcall **v15)(); // [rsp+40h] [rbp-40h] BYREF
  char v16; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall ***v17)(); // [rsp+78h] [rbp-8h]
  char v18; // [rsp+A0h] [rbp+20h] BYREF
  char v19; // [rsp+A8h] [rbp+28h] BYREF
  const WCHAR *v20; // [rsp+B0h] [rbp+30h] BYREF

  TickCount64 = GetTickCount64();
  v3 = *(_BYTE *)this;
  *((_QWORD *)this + 7) = TickCount64;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v4,
                 v5,
                 v6);
  v8 = *(_QWORD *)EventStore;
  LOBYTE(v8) = v3;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v8);
  if ( (unsigned __int16)(qword_18045929A - 3) > 1u )
  {
    TenantManager = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v9,
                                   v11,
                                   v12);
    v16 = v3;
    v15 = off_180375888;
    v17 = &v15;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, (__int64)&v15);
  }
  if ( (unsigned int)dword_18044F228 > 4
    && (qword_18044F238 & 0x1000) != 0
    && (qword_18044F240 & 0x1000) == qword_18044F240 )
  {
    v14 = (const WCHAR *)((char *)this + 8);
    if ( *((_QWORD *)this + 4) >= 8uLL )
      v14 = *(const WCHAR **)v14;
    v20 = v14;
    v18 = *((_BYTE *)this + 1);
    v19 = *(_BYTE *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v10,
      (int)&unk_1803E4DC4,
      v11,
      (__int64)v12,
      (__int64)&v19,
      (__int64)&v18,
      &v20);
  }
}
