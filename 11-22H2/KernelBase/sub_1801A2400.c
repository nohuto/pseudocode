/*
 * XREFs of sub_1801A2400 @ 0x1801A2400
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800604F0 (RaiseException.c)
 */

__int64 sub_1801A2400()
{
  MEMORY[0] = 0LL;
  RaiseException(0xEu, 1u, 0, 0LL);
  return 0LL;
}
