/*
 * XREFs of ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180264250
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180260D5C (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180263DF4 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802662F8 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::OnTraceExpiry(Microsoft::Diagnostics::MiniSlot *this)
{
  char v2; // r15
  char v3; // r14
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  Microsoft::Diagnostics::LifetimeManager *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 *ValidRandomWeightedMiniTrace; // rax
  std::_Ref_count_base *v14; // rbx
  __int64 v15; // r11
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  std::_Ref_count_base *v26[2]; // [rsp+30h] [rbp-30h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v29; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v31; // [rsp+90h] [rbp+30h] BYREF
  const wchar_t *v32; // [rsp+98h] [rbp+38h] BYREF
  const wchar_t *v33; // [rsp+A0h] [rbp+40h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AAB9B);
  *(_OWORD *)v26 = 0LL;
  *(_OWORD *)v27 = 0LL;
  v2 = 0;
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 && *((_QWORD *)this + 2) == *(_QWORD *)GUID_NULL.Data4
    || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *))(*(_QWORD *)this + 40LL))(this) )
  {
    v14 = v26[0];
LABEL_27:
    v3 = 0;
    goto LABEL_28;
  }
  v3 = 1;
  v4 = 1;
  v31 = *((_QWORD *)this + 3);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v31, v27, 0) )
  {
    if ( !v27[0] )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v32 = (const wchar_t *)"OnTraceExpiry";
        v33 = (const wchar_t *)"currentTrace != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v5,
          (unsigned __int8 *)&unk_18039A1E5,
          v6,
          v7,
          &v33,
          &v32);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v9, v8, v10, v11);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
  }
  else
  {
    v4 = 0;
  }
  ValidRandomWeightedMiniTrace = Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, &v28);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    v26,
    ValidRandomWeightedMiniTrace);
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( v4
    && v27[0]
    && (v14 = v26[0]) != 0LL
    && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v26[0], (__int64)v27[0]) )
  {
    Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((char *)this + 8, *(_QWORD *)(v15 + 8), v27);
  }
  else
  {
    v2 = 1;
    *((_BYTE *)this + 904) = 0;
    v16 = *(_QWORD *)this;
    v31 = 0LL;
    v17 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *))(v16 + 32))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            &v31);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x328,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v17);
    v14 = v26[0];
  }
  if ( !v14 )
    goto LABEL_27;
LABEL_28:
  v18 = *(_QWORD *)this;
  LOBYTE(v31) = 0;
  if ( v3 )
  {
    v19 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, __int64, GUID *, __int64, __int64 *))(v18 + 16))(
            this,
            (__int64)v14 + 40,
            &GUID_NULL,
            (__int64)v14 + 24,
            &v31);
    v20 = retaddr;
    if ( v19 < 0 )
    {
      v21 = 816LL;
LABEL_33:
      wil::details::in1diag3::_Log_Hr(
        v20,
        (void *)v21,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v19);
    }
  }
  else
  {
    v32 = 0LL;
    v19 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, const wchar_t **, __int64 *))(v18 + 16))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            &v32,
            &v31);
    v20 = retaddr;
    if ( v19 < 0 )
    {
      v21 = 821LL;
      goto LABEL_33;
    }
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
  {
    LOBYTE(v31) = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v22,
      byte_1803AAAFF,
      v23,
      v24,
      (__int64)&v31);
  }
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  if ( v26[1] )
    std::_Ref_count_base::_Decref(v26[1]);
  return v2;
}
