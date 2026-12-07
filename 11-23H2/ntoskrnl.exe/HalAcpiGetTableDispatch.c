/*
 * XREFs of HalAcpiGetTableDispatch
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalAcpiGetTableDispatch(int a1, const char *a2, const char *a3)
{
  return HalpAcpiGetTable(0LL, a1, a2, a3);
}
