/*
 * XREFs of ??_EMiniportFilterResourceRequirements@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportFilterResourceRequirements@AzTelemetry@@UEAA@XZ
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportFilterResourceRequirements::`vector deleting destructor'(
        LARGE_INTEGER *P,
        char a2)
{
  AzTelemetry::MiniportFilterResourceRequirements::~MiniportFilterResourceRequirements(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
