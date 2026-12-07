/*
 * XREFs of ??_EMiniportHaltTelemetry@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportHaltTelemetry@AzTelemetry@@UEAA@XZ
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportHaltTelemetry::`vector deleting destructor'(LARGE_INTEGER *P, char a2)
{
  AzTelemetry::MiniportHaltTelemetry::~MiniportHaltTelemetry(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
