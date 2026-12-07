/*
 * XREFs of ??_GPenWorkspaceBrokerTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PenWorkspaceBrokerTelemetry *__fastcall PenWorkspaceBrokerTelemetry::`scalar deleting destructor'(
        PenWorkspaceBrokerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
