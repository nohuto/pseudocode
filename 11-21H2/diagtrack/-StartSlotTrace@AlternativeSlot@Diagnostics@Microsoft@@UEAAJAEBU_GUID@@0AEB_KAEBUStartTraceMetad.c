/*
 * XREFs of ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18025F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800BEC64 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1801624DC (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180260168 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 v16; // r9
  int *v17; // rax
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  int started; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  unsigned int v25; // edi
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int *v27; // rax
  int v28; // eax
  int v29[4]; // [rsp+40h] [rbp-928h] BYREF
  __m128i v30; // [rsp+50h] [rbp-918h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+60h] [rbp-908h] BYREF
  _BYTE v32[1056]; // [rsp+70h] [rbp-8F8h] BYREF
  _OWORD v33[4]; // [rsp+490h] [rbp-4D8h] BYREF
  _BYTE v34[1056]; // [rsp+4D0h] [rbp-498h] BYREF
  _OWORD v35[4]; // [rsp+8F0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+968h] [rbp+0h]

  *(_OWORD *)v31 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)a2, a4, v31, 0) )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v30.m128i_i64[0] = (__int64)"StartSlotTrace";
      *(_QWORD *)v29 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v8,
        (unsigned __int8 *)&unk_18039A1E5,
        v9,
        v10,
        (const wchar_t **)v29,
        (const wchar_t **)&v30);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v11,
                          v12,
                          v13);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x87C51006LL);
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    return 2277838854LL;
  }
  if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x87C52003LL);
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    return 2277842947LL;
  }
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 && *((_QWORD *)this + 2) == *(_QWORD *)GUID_NULL.Data4 )
    goto LABEL_25;
  if ( *((_QWORD *)this + 3) == *((_QWORD *)v31[0] + 3) )
  {
    *(_QWORD *)v29 = L"AlternativeSlot_AlternativeTraceAlreadyRunning_0";
    *(_QWORD *)&v29[2] = 48LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v32,
      (__int64)v29,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v29 = L"ScenarioId";
    *(_QWORD *)&v29[2] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v32, v33, (__m128i *)v29, (char *)a2);
    *(_QWORD *)v29 = L"ScenarioInstanceId";
    *(_QWORD *)&v29[2] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v32, v33, (__m128i *)v29, (char *)a3);
    *(_QWORD *)v29 = L"OwnerScenario";
    *(_QWORD *)&v29[2] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v32, v33, (__m128i *)v29, (char *)this + 8);
    *(_QWORD *)v29 = L"OwnerScenarioInstanceId";
    *(_QWORD *)&v29[2] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      (__int64)v32,
      v33,
      (__m128i *)v29,
      (char *)this + 1360);
    *(_QWORD *)v29 = *((_QWORD *)this + 3);
    v30.m128i_i64[0] = (__int64)L"OwnerHash";
    v30.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v32,
      (__int64)v33,
      &v30,
      (char *)v29);
    *(_OWORD *)v29 = 0LL;
    v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v30,
            (__int64)v29);
    v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v32,
            *v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v32);
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    return 0LL;
  }
  LOBYTE(v16) = *((_BYTE *)v31[0] + 6);
  v19 = Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(this, a2, a3, v16);
  v20 = v19;
  if ( v19 >= 0 )
  {
LABEL_25:
    v30.m128i_i16[0] = 0;
    v30.m128i_i8[2] = 0;
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (struct _GUID *)((char *)v31[0] + 40),
                (_BYTE **)v31,
                v30.m128i_i8);
    v25 = started;
    if ( started >= 0 )
    {
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v22,
                       v23,
                       v24);
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)TraceManager,
        *((_BYTE *)this + 360),
        *((_DWORD *)v31[0] + 8));
      *((struct _GUID *)this + 85) = *a3;
      *(_QWORD *)v29 = L"AlternativeSlot_AlternativeTraceStarted_0";
      *(_QWORD *)&v29[2] = 41LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v34,
        (__int64)v29,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v29 = L"ScenarioId";
      *(_QWORD *)&v29[2] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v34, v35, (__m128i *)v29, (char *)a2);
      *(_QWORD *)v29 = L"ScenarioInstanceId";
      *(_QWORD *)&v29[2] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v34, v35, (__m128i *)v29, (char *)a3);
      *(_QWORD *)v29 = L"Hash";
      *(_QWORD *)&v29[2] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v34,
        (__int64)v35,
        (__m128i *)v29,
        (char *)a4);
      *(_OWORD *)v29 = 0LL;
      v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v30,
              (__int64)v29);
      v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v34,
              *v27);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x64,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
      if ( v31[1] )
        std::_Ref_count_base::_Decref(v31[1]);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)started);
      if ( v31[1] )
        std::_Ref_count_base::_Decref(v31[1]);
      return v25;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v19);
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    return v20;
  }
}
