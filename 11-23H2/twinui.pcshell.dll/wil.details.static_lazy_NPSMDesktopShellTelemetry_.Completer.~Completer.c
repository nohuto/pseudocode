/*
 * XREFs of ??1Completer@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??$TraceDbgMsg@AEAY0BC@$$CBGAEAPEAUHWND__@@@NPSMDesktopShellTelemetry@@SAXAEAY0BC@$$CBGAEAPEAUHWND__@@@Z
 *     ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 * Callees:
 *     ?Create@NPSMDesktopShellTelemetry@@IEAAXXZ
 */

BOOL __fastcall wil::details::static_lazy<NPSMDesktopShellTelemetry>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
  {
    NPSMDesktopShellTelemetry::Create((NPSMDesktopShellTelemetry *)(*(_QWORD *)a1 + 8LL));
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
