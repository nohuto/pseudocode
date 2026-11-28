/*
 * XREFs of PciCheckKsrBootPowerOnD3Devices @ 0x1C0053B34
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C0053C40 (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckKsrBootPowerOnD3Devices(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"KsrBootPowerOnD3Devices");
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = result;
  return result;
}
