/*
 * XREFs of PciCheckFpbOptOutInNonNativeMode
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciCheckFeatureEnabled
 */

bool __fastcall PciCheckFpbOptOutInNonNativeMode(void *a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, L"FpbOptOutInNonNativeMode");
  PciFpbOptOutInNonNativeMode = result;
  return result;
}
