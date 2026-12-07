/*
 * XREFs of KeQueryActiveProcessors
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

KAFFINITY KeQueryActiveProcessors(void)
{
  return qword_140D1EFF8[0];
}
