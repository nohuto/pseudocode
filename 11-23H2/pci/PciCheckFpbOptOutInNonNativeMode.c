/*
 * XREFs of PciCheckFpbOptOutInNonNativeMode @ 0x1C0053B7C
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x1C0053C40 (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckFpbOptOutInNonNativeMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"FpbOptOutInNonNativeMode");
  BYTE1(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = result;
  return result;
}
