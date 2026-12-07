/*
 * XREFs of KeStallWhileFrozen
 * Callers:
 *     <none>
 * Callees:
 *     KiCheckStall
 */

__int64 KeStallWhileFrozen()
{
  return KiCheckStall((__int64)KeGetCurrentPrcb(), 0);
}
