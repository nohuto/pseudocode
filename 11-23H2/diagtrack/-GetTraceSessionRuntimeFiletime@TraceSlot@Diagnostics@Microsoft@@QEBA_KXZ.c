/*
 * XREFs of ?GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18026A698
 * Callers:
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802692AC (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18026AA78 (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceSessionRuntimeFiletime(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  Microsoft::Diagnostics::LifetimeManager *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  unsigned int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v15; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v5 )
  {
    if ( (unsigned int)dword_18044C298 > 2 )
    {
      SystemTimeAsFileTime = (_FILETIME)"GetTraceSessionRuntimeFiletime";
      v15 = (const wchar_t *)"FALSE";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (int)&unk_1803E0486,
        a3,
        a4,
        &v15,
        (const wchar_t **)&SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7, v6, v8, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x13C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F,
      v12);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 5);
}
