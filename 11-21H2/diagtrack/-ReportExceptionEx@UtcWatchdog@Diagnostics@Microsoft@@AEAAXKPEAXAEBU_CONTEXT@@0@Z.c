/*
 * XREFs of ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801CCC00
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180149448 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180149AC0 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?CrashDueToHangOnShutdown@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CBC8C (-CrashDueToHangOnShutdown@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1801CBD0C (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801CCDBC (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?store@?$_Atomic_storage@_N$00@std@@QEAAX_N@Z @ 0x180167128 (-store@-$_Atomic_storage@_N$00@std@@QEAAX_N@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180178B8C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(
        Microsoft::Diagnostics::UtcWatchdog *this,
        DWORD a2,
        void *a3,
        struct _CONTEXT *a4,
        void *a5)
{
  unsigned int v5; // eax
  LARGE_INTEGER *CurrentProcess; // rax
  HANDLE v7; // rax
  int v8; // [rsp+30h] [rbp-128h]
  int v9; // [rsp+38h] [rbp-120h]
  int v10[4]; // [rsp+90h] [rbp-C8h] BYREF
  int v11[4]; // [rsp+A0h] [rbp-B8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+B0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v9 = *((_DWORD *)this + 72) + 1;
  *(_OWORD *)v10 = *(_OWORD *)&off_180340390;
  *(_OWORD *)v11 = *(_OWORD *)&off_1803403B0;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v11, (__m128i *)v10, v9, 1u);
  v8 = wil::verify_hresult<long>(v5);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)(unsigned int)v8);
  std::_Atomic_storage<bool,1>::store((_BYTE *)this + 609, 1);
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  ExceptionRecord.ExceptionCode = a2;
  ExceptionRecord.ExceptionFlags = 1;
  ExceptionRecord.ExceptionAddress = a5;
  ExceptionRecord.NumberParameters = 0;
  CurrentProcess = (LARGE_INTEGER *)GetCurrentProcess();
  RtlReportExceptionEx(&ExceptionRecord, a4, 8u, CurrentProcess);
  v7 = GetCurrentProcess();
  TerminateProcess(v7, 0x24Fu);
}
