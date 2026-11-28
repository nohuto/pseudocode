/*
 * XREFs of PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C0046FE8
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C0048BEC (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckDsmIgnoreBootConfigStrictMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"PciDsmIgnoreBootConfigStrictMode");
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) = result;
  return result;
}
