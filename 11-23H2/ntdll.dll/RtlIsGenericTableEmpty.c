/*
 * XREFs of RtlIsGenericTableEmpty
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsGenericTableEmpty(PRTL_GENERIC_TABLE Table)
{
  return Table->TableRoot == 0LL;
}
