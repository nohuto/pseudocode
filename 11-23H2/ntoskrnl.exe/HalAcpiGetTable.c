/*
 * XREFs of HalAcpiGetTable
 * Callers:
 *     HalpAddDevice
 *     HalpDbgInitSystem
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalAcpiGetTable(__int64 a1, int a2)
{
  return HalpAcpiGetTable(a1, a2, 0LL, 0LL);
}
