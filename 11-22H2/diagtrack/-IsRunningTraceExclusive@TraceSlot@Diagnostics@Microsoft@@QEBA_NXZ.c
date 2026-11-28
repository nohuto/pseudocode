/*
 * XREFs of ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18026B9B0
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F4C4 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x180269CD8 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800B6CE4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::TelemetryAssert *v15; // rax
  char v16; // bl
  unsigned int v18; // [rsp+20h] [rbp-20h]
  int v19; // [rsp+20h] [rbp-20h]
  std::_Ref_count_base *v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  const wchar_t *v22; // [rsp+50h] [rbp+10h] BYREF
  const wchar_t *v23; // [rsp+58h] [rbp+18h] BYREF

  v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v22 = (const wchar_t *)"IsRunningTraceExclusive";
      v23 = (const wchar_t *)"FALSE";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (int)&unk_1803E353E,
        a3,
        a4,
        &v23,
        &v22);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v5,
                          v6,
                          v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x18A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F,
      v18);
  }
  *(_OWORD *)v20 = 0LL;
  v22 = (const wchar_t *)*((_QWORD *)this + 3);
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v22, v20, 0) )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v22 = (const wchar_t *)"IsRunningTraceExclusive";
      v23 = (const wchar_t *)"FALSE";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v9,
        (int)&unk_1803E353E,
        v10,
        v11,
        &v23,
        &v22);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v15 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v12,
              v13,
              v14);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v15);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x192,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x87C51006LL,
      v19);
  }
  v16 = *(_BYTE *)v20[0];
  if ( v20[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v20[1]);
  return v16;
}
