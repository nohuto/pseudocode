/*
 * XREFs of ??_GMiniportStartDevice@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportStartDevice@AzTelemetry@@UEAA@XZ
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportStartDevice::`scalar deleting destructor'(LARGE_INTEGER *P, char a2)
{
  AzTelemetry::MiniportStartDevice::~MiniportStartDevice(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
