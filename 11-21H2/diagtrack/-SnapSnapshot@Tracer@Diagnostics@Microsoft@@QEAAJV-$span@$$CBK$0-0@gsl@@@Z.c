/*
 * XREFs of ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18025DB18
 * Callers:
 *     ?SnapSnapshot@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18025F650 (-SnapSnapshot@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C2C0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18007C9D8 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::SnapSnapshot(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  Microsoft::Diagnostics::LifetimeManager *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::Tracer *v17; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp+18h] BYREF

  if ( !*a2 )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v17 = (Microsoft::Diagnostics::Tracer *)"SnapSnapshot";
      v18 = (const wchar_t *)"!processIds.empty()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        a1,
        (unsigned __int8 *)&unk_18039A1E5,
        a3,
        a4,
        &v18,
        (const wchar_t **)&v17);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v8, v7, v9, v10);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  try
  {
    Microsoft::Diagnostics::Tracer::InitializeWpr(a1, &v17);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 72LL))(
            *(_QWORD *)(a1 + 192),
            1LL,
            a2[1],
            *(unsigned int *)a2);
    v13 = v12;
    if ( v12 >= 0 )
    {
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v17);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v17);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v14);
  }
  return result;
}
