/*
 * XREFs of ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801D90E0
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D78E0 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CrashDueToHangOnShutdown@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D7F58 (-CrashDueToHangOnShutdown@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1801D7FD8 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D89B0 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801D9218 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?store@?$_Atomic_storage@_N$00@std@@QEAAX_N@Z @ 0x18011CA34 (-store@-$_Atomic_storage@_N$00@std@@QEAAX_N@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?ReportExceptionEx@Os@Utils@Diagnostics@Microsoft@@SAXAEAU_CONTEXT@@IPEAX1@Z @ 0x1801D9040 (-ReportExceptionEx@Os@Utils@Diagnostics@Microsoft@@SAXAEAU_CONTEXT@@IPEAX1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(
        Microsoft::Diagnostics::UtcWatchdog *this,
        DWORD a2,
        void *a3,
        struct _CONTEXT *a4,
        void *a5)
{
  unsigned int v5; // eax
  int v6; // [rsp+30h] [rbp-88h]
  int v7; // [rsp+38h] [rbp-80h]
  int v8[4]; // [rsp+90h] [rbp-28h] BYREF
  int v9[4]; // [rsp+A0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v7 = *((_DWORD *)this + 72) + 1;
  *(_OWORD *)v8 = *(_OWORD *)&off_180380040;
  *(_OWORD *)v9 = *(_OWORD *)&off_180380050;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v9, (__int64)v8, v7, 1u);
  v6 = wil::verify_hresult<long>(v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)(unsigned int)v6);
  std::_Atomic_storage<bool,1>::store((_BYTE *)this + 609, 1);
  Microsoft::Diagnostics::Utils::Os::ReportExceptionEx(a4, a2, a5, a3);
}
