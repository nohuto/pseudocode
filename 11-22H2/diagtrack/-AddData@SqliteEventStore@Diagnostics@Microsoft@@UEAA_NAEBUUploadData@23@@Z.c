/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18010E1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800577E0 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18005786C (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x18010D558 (--1ResultException@wil@@UEAA@XZ.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180113830 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x18013D46C (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1801563A0 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x1803065FC (McTemplateU0zqg_EventWriteTransfer.c)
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
  Microsoft::Diagnostics::TelemetryAssert *v16; // rax
  double *v17; // rcx
  double v18; // xmm0_8
  bool v19; // cf
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  __int64 **TenantManager; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  const wchar_t *v28; // rsi
  Microsoft::Diagnostics::LifetimeManager *v29; // rcx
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
  if ( *(_BYTE *)a2 >= 2u )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v37 = (const wchar_t *)"AddData";
      v38 = (const wchar_t *)"uploadData.Persistence == TriggerPersistence::Normal || uploadData.Persistence == TriggerPe"
                             "rsistence::Critical";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (int)&unk_1803E353E,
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
  if ( *((_BYTE *)a2 + 1) >= 3u )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v37 = (const wchar_t *)"AddData";
      v38 = (const wchar_t *)"uploadData.Latency == TriggerLatency::Normal || uploadData.Latency == TriggerLatency::CostD"
                             "eferred || uploadData.Latency == TriggerLatency::Realtime";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (int)&unk_1803E353E,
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
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v37 = (const wchar_t *)"AddData";
      v38 = (const wchar_t *)"uploadData.Type && (*uploadData.Type == StorageBufferType::WindowsTelemetry || *uploadData."
                             "Type == StorageBufferType::FunctionalData || *uploadData.Type == StorageBufferType::Seville"
                             " || *uploadData.Type == StorageBufferType::Aria)";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (int)&unk_1803E353E,
        v6,
        (__int64)v7,
        &v38,
        &v37);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v16 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v14, v13, v15, v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v16);
    }
  }
  v17 = (double *)*((_QWORD *)this + 12);
  v18 = v17[2];
  v19 = v18 < 90.0;
  if ( v18 > 90.0 )
  {
    if ( !*((_BYTE *)a2 + 1) && !*(_BYTE *)a2 )
    {
      LOBYTE(v7) = *(_BYTE *)a2;
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 11), 1LL, 0LL, v7);
      if ( *((_BYTE *)a2 + 73) == 2 && (unsigned __int16)(qword_18045929A - 3) > 1u )
      {
        v37 = 0LL;
        TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v20,
                                      v21,
                                      v22);
        v35 = *(_OWORD *)&off_18038A340;
        Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v35, &v37);
        v28 = v37;
        if ( !v37 )
        {
          if ( (unsigned int)dword_18044F228 > 2 )
          {
            v37 = (const wchar_t *)"AddData";
            v38 = (const wchar_t *)"sevilleTenant != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v25,
              (int)&unk_1803E353E,
              v26,
              v27,
              &v38,
              &v37);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            v32 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v29, v24, v30, v31);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v32);
          }
        }
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg_EventWriteTransfer(
            (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            v24,
            (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045929A],
            *((_DWORD *)v28 + 23),
            *(_QWORD *)(*((_QWORD *)this + 12) + 16LL));
      }
      _Mtx_unlock(v4);
      return 0;
    }
    v19 = v18 < 90.0;
  }
  if ( v19 )
  {
    if ( v18 < 90.0 && *((_BYTE *)a2 + 1) != 2 )
      Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v17);
  }
  else
  {
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v17);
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
