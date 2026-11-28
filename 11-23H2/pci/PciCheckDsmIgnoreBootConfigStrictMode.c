/*
 * XREFs of PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C0053B58
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C0053C40 (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckDsmIgnoreBootConfigStrictMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"PciDsmIgnoreBootConfigStrictMode");
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) = result;
  return result;
}
