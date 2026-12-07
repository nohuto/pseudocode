/*
 * XREFs of ??1Completer@?$static_lazy@VCAppManagerTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VCAppManagerTelemetry@@@details@wil@@QEAAPEAVCAppManagerTelemetry@@P6AXXZ@Z
 * Callees:
 *     ?Create@CAppManagerTelemetry@@IEAAXXZ
 */

BOOL __fastcall wil::details::static_lazy<CAppManagerTelemetry>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
  {
    CAppManagerTelemetry::Create((CAppManagerTelemetry *)(*(_QWORD *)a1 + 8LL));
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
