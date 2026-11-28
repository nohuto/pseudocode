/*
 * XREFs of ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180261880
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800041C4 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180260D5C (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180261D88 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802662F8 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::OnTraceExpiry(Microsoft::Diagnostics::AotSlot *this)
{
  char v2; // r12
  char v3; // r14
  char v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  std::_Ref_count_base *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::TelemetryAssert *v18; // rax
  __int64 v19; // rax
  int v20; // eax
  std::_Ref_count_base *v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v30[2]; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v33; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  __int64 v35; // [rsp+B0h] [rbp+38h] BYREF
  const wchar_t *v36; // [rsp+B8h] [rbp+40h] BYREF
  const wchar_t *v37; // [rsp+C0h] [rbp+48h] BYREF
  const wchar_t *v38; // [rsp+C8h] [rbp+50h] BYREF

  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AA7E4);
  v2 = 0;
  if ( !*((_BYTE *)this + 906) )
  {
    *(_OWORD *)v32 = 0LL;
    *(_OWORD *)v31 = 0LL;
    if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 && *((_QWORD *)this + 2) == *(_QWORD *)GUID_NULL.Data4
      || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 40LL))(this) )
    {
      v21 = v32[0];
    }
    else
    {
      v3 = 1;
      v4 = 1;
      v35 = *((_QWORD *)this + 3);
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (__int64)this + 8,
             &v35,
             v31,
             0) )
      {
        if ( !v31[0] )
        {
          if ( (unsigned int)dword_1803FB270 > 2 )
          {
            v36 = (const wchar_t *)"OnTraceExpiry";
            v37 = (const wchar_t *)"currentTrace != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (__int64)"OnTraceExpiry",
              (unsigned __int8 *)&unk_18039A1E5,
              v5,
              v6,
              &v37,
              &v36);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v7,
                                v8,
                                v9);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
      }
      else
      {
        v4 = 0;
      }
      v11 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v32,
        v11);
      v14 = v33;
      if ( v33 )
        std::_Ref_count_base::_Decref(v33);
      if ( !v32[0] )
      {
        if ( (unsigned int)dword_1803FB270 > 2 )
        {
          v38 = (const wchar_t *)"OnTraceExpiry";
          *(_QWORD *)v30 = "nextTrace != nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v14,
            (unsigned __int8 *)&unk_18039A1E5,
            v12,
            v13,
            (const wchar_t **)v30,
            &v38);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v18 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v15,
                  v16,
                  v17);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v18);
        }
      }
      if ( v4
        && v31[0]
        && v32[0]
        && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v32[0], (__int64)v31[0]) )
      {
        *((_BYTE *)this + 904) = 0;
        Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((char *)this + 8, *((_QWORD *)v31[0] + 1), v31);
      }
      else
      {
        v2 = 1;
        *((_BYTE *)this + 904) = 0;
        v19 = *(_QWORD *)this;
        v35 = 0LL;
        v20 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(v19 + 32))(
                this,
                &GUID_NULL,
                &GUID_NULL,
                &v35);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x264,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v20);
      }
      v21 = v32[0];
      if ( v32[0] )
      {
LABEL_33:
        v22 = *(_QWORD *)this;
        LOBYTE(v35) = 0;
        if ( v3 )
        {
          v23 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, __int64, GUID *, __int64, __int64 *))(v22 + 16))(
                  this,
                  (__int64)v21 + 40,
                  &GUID_NULL,
                  (__int64)v21 + 24,
                  &v35);
          v24 = retaddr;
          if ( v23 < 0 )
          {
            v25 = 620LL;
LABEL_38:
            wil::details::in1diag3::_Log_Hr(
              v24,
              (void *)v25,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)(unsigned int)v23);
          }
        }
        else
        {
          v36 = 0LL;
          v23 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, const wchar_t **, __int64 *))(v22 + 16))(
                  this,
                  &GUID_NULL,
                  &GUID_NULL,
                  &v36,
                  &v35);
          v24 = retaddr;
          if ( v23 < 0 )
          {
            v25 = 625LL;
            goto LABEL_38;
          }
        }
        if ( v31[1] )
          std::_Ref_count_base::_Decref(v31[1]);
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        goto LABEL_43;
      }
    }
    v3 = 0;
    goto LABEL_33;
  }
LABEL_43:
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
  {
    LOBYTE(v35) = v2;
    LOBYTE(v36) = *((_BYTE *)this + 906);
    LOBYTE(v26) = (_BYTE)v36;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v26,
      byte_1803AA75E,
      v27,
      v28,
      (__int64)&v36,
      (__int64)&v35);
  }
  return v2;
}
