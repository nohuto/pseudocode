/*
 * XREFs of PciCheckFpbOptOutInNonNativeMode @ 0x1C005C604
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C005432C (PciCheckFeatureEnabled.c)
 */

bool __fastcall PciCheckFpbOptOutInNonNativeMode(void *a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, (const WCHAR *)L"FpbOptOutInNonNativeMode");
  BYTE1(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = result;
  return result;
}
