/*
 * XREFs of ??_EPenWorkspaceBrokerLogging@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PenWorkspaceBrokerLogging *__fastcall PenWorkspaceBrokerLogging::`vector deleting destructor'(
        PenWorkspaceBrokerLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
