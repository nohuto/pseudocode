/*
 * XREFs of ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800999B4
 * Callers:
 *     ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x18009AA28 (-Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C84A8 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x1801CEA64 (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x180046358 (-InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ.c)
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18009AAB0 (-Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = WindowManagementLogging::Provider();
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
