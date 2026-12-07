/*
 * XREFs of HalpAcpiPmRegisterAvailable
 * Callers:
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckFixedWakeSources
 *     HalpDpPostReplace
 *     HalpDpPreReplace
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpAcpiPmRegisterAvailable(int a1)
{
  return PmRegisters[48 * a1] == 0 ? 0xC00000BB : 0;
}
