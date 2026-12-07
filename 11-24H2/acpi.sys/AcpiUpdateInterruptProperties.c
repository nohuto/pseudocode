/*
 * XREFs of AcpiUpdateInterruptProperties
 * Callers:
 *     <none>
 * Callees:
 *     IrqLibUpdateInterruptProperties
 */

__int64 __fastcall AcpiUpdateInterruptProperties(unsigned int a1, int a2, int a3)
{
  return IrqLibUpdateInterruptProperties(a1, a2, a3);
}
