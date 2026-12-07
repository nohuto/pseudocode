/*
 * XREFs of ??_EMiniportDevicePnPEventNotify@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportDevicePnPEventNotify@AzTelemetry@@UEAA@XZ
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportDevicePnPEventNotify::`vector deleting destructor'(
        LARGE_INTEGER *P,
        char a2)
{
  AzTelemetry::MiniportDevicePnPEventNotify::~MiniportDevicePnPEventNotify(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
