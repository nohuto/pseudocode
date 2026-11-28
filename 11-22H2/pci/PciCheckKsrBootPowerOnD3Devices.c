/*
 * XREFs of PciCheckKsrBootPowerOnD3Devices @ 0x1C005C5E0
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C005432C (PciCheckFeatureEnabled.c)
 */

bool __fastcall PciCheckKsrBootPowerOnD3Devices(void *a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, (const WCHAR *)L"KsrBootPowerOnD3Devices");
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = result;
  return result;
}
