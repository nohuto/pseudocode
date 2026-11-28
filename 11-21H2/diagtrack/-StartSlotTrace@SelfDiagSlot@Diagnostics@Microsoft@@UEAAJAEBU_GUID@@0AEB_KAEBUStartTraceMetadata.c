/*
 * XREFs of ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180265AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180265EC8 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StartSlotTrace(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        char *a4,
        const struct Microsoft::Diagnostics::StartTraceMetadata *a5)
{
  Microsoft::Diagnostics::LifetimeManager *v8; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  int started; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  int *v13; // rax
  int v14; // eax
  int *v15; // rax
  int v16; // eax
  __int64 result; // rax
  __m128i v18; // [rsp+40h] [rbp-4B8h] BYREF
  const wchar_t *v19[2]; // [rsp+50h] [rbp-4A8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-498h] BYREF
  _BYTE v21[1056]; // [rsp+70h] [rbp-488h] BYREF
  _OWORD v22[4]; // [rsp+490h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  try
  {
    if ( *(_BYTE *)a5 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v18.m128i_i64[0] = (__int64)"StartSlotTrace";
        v19[0] = (const wchar_t *)"!traceMetadata.isNetworkCaptureTrace";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)this,
          (unsigned __int8 *)&unk_18039A1E5,
          (__int64)a3,
          (__int64)a4,
          v19,
          (const wchar_t **)&v18);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v8, (__int64)a2, (__int64)a3, a4);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    started = Microsoft::Diagnostics::SelfDiagSlot::StartSlotTraceImpl(this, a2, a3, (const unsigned __int64 *)a4);
    v12 = started;
    LODWORD(v19[0]) = started;
    if ( started >= 0 )
    {
      v18.m128i_i64[0] = (__int64)L"SelfDiagSlot_Started_0";
      v18.m128i_i64[1] = 22LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v21,
        (__int64)&v18,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v18.m128i_i64[0] = (__int64)L"ScenarioId";
      v18.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, v22, &v18, (char *)this + 8);
      v18.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v18.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, v22, &v18, (char *)a3);
      v18.m128i_i64[0] = (__int64)L"Hash";
      v18.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v21, (__int64)v22, &v18, a4);
      v18 = 0LL;
      v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v19,
              (__int64)&v18);
      v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v21,
              *v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      return v12;
    }
    if ( started != -2147024664 && started != -2147024713 )
    {
      v18.m128i_i64[0] = (__int64)L"SelfDiagSlot_DiagStartFailed_0";
      v18.m128i_i64[1] = 30LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v21,
        (__int64)&v18,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v18.m128i_i64[0] = (__int64)L"ScenarioId";
      v18.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, v22, &v18, (char *)this + 8);
      v18.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v18.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, v22, &v18, (char *)a3);
      v18.m128i_i64[0] = (__int64)L"ErrorCode";
      v18.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, v22, &v18, (char *)v19);
      v18.m128i_i64[0] = (__int64)L"Hash";
      v18.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v21, (__int64)v22, &v18, a4);
      v20 = 0LL;
      v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v18,
              (__int64)&v20);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v21,
              *v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v16);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      return LODWORD(v19[0]);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           v11);
  }
  return result;
}
