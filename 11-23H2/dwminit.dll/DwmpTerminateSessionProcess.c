/*
 * XREFs of DwmpTerminateSessionProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@54@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportAggregatedValues@_unnamed_type_gDwmInitTelemetryAggregator_@@QEAAXXZ
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 *     ?UnmapDwmVirtualAccount@@YAJXZ
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 *     DwmpRequestProcessShutdown
 *     IsDwmMonitorExtDwmProcessCreatedPresent
 */

__int64 __fastcall DwmpTerminateSessionProcess(int a1)
{
  __int64 v2; // rdx
  CApiPortClient *v3; // rcx
  __int16 v4; // r8
  void *v5; // r9
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _unnamed_type_gDwmInitTelemetryAggregator_ *v14; // rcx
  GUID *v16; // [rsp+50h] [rbp-20h] BYREF
  GUID *v17; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h] BYREF
  DWORD ExitCode; // [rsp+98h] [rbp+28h] BYREF
  int v20; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+38h] BYREF

  ExitCode = 0;
  AcquireSRWLockExclusive(&gDwmStateLock);
  dword_18001A4E8 = GetCurrentThreadId();
  if ( ghDwmProcess )
  {
    v6 = DwmpRequestProcessShutdown(v3, v2, v4, v5);
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, &dword_180011A68, 2LL, v6, 0x6ABu);
    }
    WaitForDwmExit((CApiPortClient *)&ExitCode, 0LL);
  }
  v8 = UnmapDwmVirtualAccount();
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, &dword_180011A68, 2LL, v8, 0x6B0u);
  }
  else if ( IsDwmMonitorExtDwmProcessCreatedPresent() )
  {
    DwmMonitorExtCleanup();
  }
  dword_18001A4E8 = 0;
  ReleaseSRWLockExclusive(&gDwmStateLock);
  if ( (unsigned int)dword_180016000 > 5
    && (qword_180016010 & 0x400000000000LL) != 0
    && (qword_180016018 & 0x400000000000LL) == qword_180016018 )
  {
    v20 = a1;
    v16 = &gDwmInitTargetAppSessionGuid;
    v21 = v10;
    v17 = &gDwmInitTelemetryActivityId;
    v18 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v11,
      byte_1800125C7,
      v12,
      v13,
      (__int64)&v18,
      (__int64 *)&v17,
      (__int64)&v21,
      (__int64)&v20,
      (__int64 *)&v16);
  }
  TraceLoggingWriteEtw(9, v10, 0);
  _unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues(v14);
  return v10;
}
