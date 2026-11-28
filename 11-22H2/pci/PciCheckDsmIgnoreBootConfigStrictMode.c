/*
 * XREFs of PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C005C628
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C005432C (PciCheckFeatureEnabled.c)
 */

bool __fastcall PciCheckDsmIgnoreBootConfigStrictMode(void *a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, (const WCHAR *)L"PciDsmIgnoreBootConfigStrictMode");
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) = result;
  return result;
}
