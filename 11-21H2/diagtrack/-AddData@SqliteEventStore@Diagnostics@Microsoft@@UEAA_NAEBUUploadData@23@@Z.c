/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1802C4BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008679C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180093708 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180093794 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x180143FA4 (--0ResultException@wil@@QEAA@J@Z.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x1801444A0 (--1ResultException@wil@@UEAA@XZ.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18015EF64 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1802AA840 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x1802C598C (McTemplateU0zqg_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  Microsoft::Diagnostics::LifetimeManager *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  char v8; // di
  __int64 v9; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v11; // rdx
  Microsoft::Diagnostics::TelemetryAssert *v12; // rax
  __int64 v13; // rdx
  Microsoft::Diagnostics::LifetimeManager *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *v17; // rax
  double *v18; // rcx
  double v19; // xmm0_8
  bool v20; // cf
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 **TenantManager; // rax
  __int64 v25; // rdx
  Microsoft::Diagnostics::LifetimeManager *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  const wchar_t *v29; // rsi
  __int64 v30; // r8
  const char *v31; // r9
  Microsoft::Diagnostics::TelemetryAssert *v32; // rax
  int v34; // eax
  __int128 v35; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v36[256]; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v37; // [rsp+150h] [rbp+50h] BYREF
  const wchar_t *v38; // [rsp+158h] [rbp+58h] BYREF
  char *v39; // [rsp+160h] [rbp+60h]

  v4 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v39 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  v8 = 0;
  if ( *(_BYTE *)a2 > 1u )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v37 = (const wchar_t *)"AddData";
      v38 = (const wchar_t *)"uploadData.Persistence == TriggerPersistence::Normal || uploadData.Persistence == TriggerPe"
                             "rsistence::Critical";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (unsigned __int8 *)&unk_18039A1E5,
        v6,
        (__int64)v7,
        &v38,
        &v37);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v5, v9, v6, v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_BYTE *)a2 + 1) > 2u )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v37 = (const wchar_t *)"AddData";
      v38 = (const wchar_t *)"uploadData.Latency == TriggerLatency::Normal || uploadData.Latency == TriggerLatency::CostD"
                             "eferred || uploadData.Latency == TriggerLatency::Realtime";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (unsigned __int8 *)&unk_18039A1E5,
        v6,
        (__int64)v7,
        &v38,
        &v37);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v12 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v5, v11, v6, v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v12);
    }
  }
  if ( !*((_BYTE *)a2 + 72) || *((_BYTE *)a2 + 73) >= 4u )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v37 = (const wchar_t *)"AddData";
      v38 = (const wchar_t *)"uploadData.Type && (*uploadData.Type == StorageBufferType::WindowsTelemetry || *uploadData."
                             "Type == StorageBufferType::FunctionalData || *uploadData.Type == StorageBufferType::Seville"
                             " || *uploadData.Type == StorageBufferType::Aria)";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (unsigned __int8 *)&unk_18039A1E5,
        v6,
        (__int64)v7,
        &v38,
        &v37);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v17 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v14, v13, v15, v16);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v17);
    }
  }
  v18 = (double *)*((_QWORD *)this + 12);
  v19 = v18[2];
  v20 = v19 < 90.0;
  if ( v19 > 90.0 )
  {
    if ( !*((_BYTE *)a2 + 1) && !*(_BYTE *)a2 )
    {
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 11), 1, 0, *(_BYTE *)a2);
      if ( *((_BYTE *)a2 + 73) == 2 && (unsigned __int16)(qword_180404B6A - 3) > 1u )
      {
        v37 = 0LL;
        TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v21,
                                      v22,
                                      v23);
        v35 = *(_OWORD *)&off_180349A10;
        Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v35, &v37);
        v29 = v37;
        if ( !v37 )
        {
          if ( (unsigned int)dword_1803FB270 > 2 )
          {
            v37 = (const wchar_t *)"AddData";
            v38 = (const wchar_t *)"sevilleTenant != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (__int64)v26,
              (unsigned __int8 *)&unk_18039A1E5,
              v27,
              v28,
              &v38,
              &v37);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            v32 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v26, v25, v30, v31);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v32);
          }
        }
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg_EventWriteTransfer(
            (_DWORD)v26,
            v25,
            (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A],
            *((_DWORD *)v29 + 23),
            *(_QWORD *)(*((_QWORD *)this + 12) + 16LL));
      }
      _Mtx_unlock(v4);
      return 0;
    }
    v20 = v19 < 90.0;
  }
  if ( v20 )
  {
    if ( v19 < 90.0 && *((_BYTE *)a2 + 1) != 2 )
      Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v18);
  }
  else
  {
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v18);
  }
  v34 = Microsoft::Diagnostics::SqliteTable::Write(
          *((__int64 ***)this + 13),
          a2,
          *(double *)(*((_QWORD *)this + 12) + 16LL));
  if ( v34 >= 0 )
  {
    v8 = 1;
  }
  else
  {
    wil::ResultException::ResultException((wil::ResultException *)v36, v34);
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, (const struct wil::ResultException *)v36);
    wil::ResultException::~ResultException((wil::ResultException *)v36);
  }
  _Mtx_unlock(v4);
  return v8;
}
