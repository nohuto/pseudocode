/*
 * XREFs of KeAreApcsDisabled
 * Callers:
 *     sub_1403E8970
 * Callees:
 *     <none>
 */

BOOLEAN KeAreApcsDisabled(void)
{
  return KeGetCurrentThread()->WaitBlock[3].SpareLong != 0;
}
