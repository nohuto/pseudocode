/*
 * XREFs of ??_GMiniportAddDeviceTelemetry@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportAddDeviceTelemetry@AzTelemetry@@UEAA@XZ
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportAddDeviceTelemetry::`scalar deleting destructor'(
        LARGE_INTEGER *P,
        char a2)
{
  AzTelemetry::MiniportAddDeviceTelemetry::~MiniportAddDeviceTelemetry(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
