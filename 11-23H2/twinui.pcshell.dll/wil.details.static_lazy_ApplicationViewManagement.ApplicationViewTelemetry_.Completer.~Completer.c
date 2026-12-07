/*
 * XREFs of ??1Completer@?$static_lazy@VApplicationViewTelemetry@ApplicationViewManagement@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VApplicationViewTelemetry@ApplicationViewManagement@@@details@wil@@QEAAPEAVApplicationViewTelemetry@ApplicationViewManagement@@P6AXXZ@Z
 * Callees:
 *     ?Create@ApplicationViewTelemetry@ApplicationViewManagement@@IEAAXXZ
 */

BOOL __fastcall wil::details::static_lazy<ApplicationViewManagement::ApplicationViewTelemetry>::Completer::~Completer(
        _DWORD *a1)
{
  if ( !a1[2] )
  {
    ApplicationViewManagement::ApplicationViewTelemetry::Create((ApplicationViewManagement::ApplicationViewTelemetry *)(*(_QWORD *)a1 + 8LL));
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
