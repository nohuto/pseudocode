/*
 * XREFs of PciCheckFpbOptOutInNonNativeMode @ 0x1C0046FC4
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C0048BEC (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckFpbOptOutInNonNativeMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"FpbOptOutInNonNativeMode");
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = result;
  return result;
}
