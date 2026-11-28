/*
 * XREFs of ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012077C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800606E0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800624E0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rax
  int result; // eax
  const struct _GUID *v8; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  Microsoft::Diagnostics::LifetimeManager *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int128 v18; // xmm6
  int v19; // ebx
  __int64 v20; // rax
  _QWORD *v21; // rax
  int v22; // eax
  int v23; // [rsp+28h] [rbp-49h]
  int v24[4]; // [rsp+38h] [rbp-39h] BYREF
  int v25[4]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v26[16]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v28[4]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v6 + 184))(v4, a2);
  if ( result != -1 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v26,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                         (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                         v8);
    switch ( v3 )
    {
      case 251:
        ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 4);
        v18 = *(_OWORD *)&off_18037F550;
        break;
      case 252:
        ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 8);
        v18 = *(_OWORD *)&off_18037F560;
        break;
      case 253:
        v18 = *(_OWORD *)&off_18037F580;
        break;
      default:
        if ( (unsigned int)dword_18044C298 > 2 )
        {
          *(_QWORD *)v24 = "IncrementScenarioReportsByType";
          *(_QWORD *)v25 = "false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v10,
            (int)&unk_1803E0486,
            v11,
            v12,
            (const wchar_t **)v25,
            (const wchar_t **)v24);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v14, v13, v15, v16);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
        return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
    }
    v19 = ++*(_DWORD *)ScenarioCounters;
    v20 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    v21 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v28, v20, 1u);
    *(_OWORD *)v25 = v18;
    *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, &v27);
    v22 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)a1, (__int64)v24, (__int64)v25, v19, 0);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
        (const char *)(unsigned int)v22,
        v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
  }
  return result;
}
