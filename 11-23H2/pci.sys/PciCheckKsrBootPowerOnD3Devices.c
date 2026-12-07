/*
 * XREFs of PciCheckKsrBootPowerOnD3Devices
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciCheckFeatureEnabled
 */

bool __fastcall PciCheckKsrBootPowerOnD3Devices(void *a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, L"KsrBootPowerOnD3Devices");
  PciKsrBootPowerOnD3Devices = result;
  return result;
}
