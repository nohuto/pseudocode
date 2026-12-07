/*
 * XREFs of PciFpbArbiterDestroy
 * Callers:
 *     PciFpbFdoDestroyNode
 * Callees:
 *     PciFpbDestroyResourceDescriptor
 */

_QWORD *__fastcall PciFpbArbiterDestroy(__int64 a1)
{
  return PciFpbDestroyResourceDescriptor(a1 + 32);
}
