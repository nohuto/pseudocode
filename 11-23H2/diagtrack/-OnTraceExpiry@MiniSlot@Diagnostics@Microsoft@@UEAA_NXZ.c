/*
 * XREFs of ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180277940
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800BA5F4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E2294 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180274620 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180277850 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802798D8 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::OnTraceExpiry(Microsoft::Diagnostics::MiniSlot *this)
{
  char v2; // r15
  __int64 v3; // rax
  char v4; // r14
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 *ValidRandomWeightedMiniTrace; // rax
  std::_Ref_count_base *v15; // rbx
  __int64 v16; // r11
  __int64 v17; // rax
  int v18; // eax
  __int64 (__fastcall *v19)(Microsoft::Diagnostics::MiniSlot *, char *, GUID *, char *, __int64 *); // rax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  std::_Ref_count_base *v27[2]; // [rsp+30h] [rbp-30h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v30; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v32; // [rsp+90h] [rbp+30h] BYREF
  const wchar_t *v33; // [rsp+98h] [rbp+38h] BYREF
  const wchar_t *v34; // [rsp+A0h] [rbp+40h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803F2614);
  *(_OWORD *)v27 = 0LL;
  *(_OWORD *)v28 = 0LL;
  v2 = 0;
  v3 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v3 || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *))(*(_QWORD *)this + 40LL))(this) )
  {
    v15 = v27[0];
LABEL_28:
    v4 = 0;
    goto LABEL_29;
  }
  v4 = 1;
  v5 = 1;
  v32 = *((_QWORD *)this + 3);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v32, v28, 0) )
  {
    if ( !v28[0] )
    {
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v33 = (const wchar_t *)"OnTraceExpiry";
        v34 = (const wchar_t *)"currentTrace != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v6,
          (int)&unk_1803E0486,
          v7,
          v8,
          &v34,
          &v33);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10, v9, v11, v12);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
  }
  else
  {
    v5 = 0;
  }
  ValidRandomWeightedMiniTrace = Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, &v29);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    v27,
    ValidRandomWeightedMiniTrace);
  if ( v30 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v30);
  if ( v5
    && v28[0]
    && (v15 = v27[0]) != 0LL
    && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v27[0], (__int64)v28[0]) )
  {
    Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((char *)this + 8, *(_QWORD *)(v16 + 8), v28);
  }
  else
  {
    v2 = 1;
    *((_BYTE *)this + 904) = 0;
    v17 = *(_QWORD *)this;
    v32 = 0LL;
    v18 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *))(v17 + 32))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            &v32);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x328,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v18);
    v15 = v27[0];
  }
  if ( !v15 )
    goto LABEL_28;
LABEL_29:
  v19 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, char *, GUID *, char *, __int64 *))(*(_QWORD *)this + 16LL);
  LOBYTE(v32) = 0;
  if ( v4 )
  {
    v20 = v19(this, (char *)v15 + 40, &GUID_NULL, (char *)v15 + 24, &v32);
    v21 = retaddr;
    if ( v20 < 0 )
    {
      v22 = 816LL;
LABEL_34:
      wil::details::in1diag3::_Log_Hr(
        v21,
        (void *)v22,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v20);
    }
  }
  else
  {
    v33 = 0LL;
    v20 = v19(this, (char *)&GUID_NULL, &GUID_NULL, (char *)&v33, &v32);
    v21 = retaddr;
    if ( v20 < 0 )
    {
      v22 = 821LL;
      goto LABEL_34;
    }
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
  {
    LOBYTE(v32) = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v23,
      byte_1803F2578,
      v24,
      v25,
      (__int64)&v32);
  }
  if ( v28[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v28[1]);
  if ( v27[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27[1]);
  return v2;
}
