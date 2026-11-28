/*
 * XREFs of PciFpbArbiterDestroy @ 0x1C0072C64
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x1C0072150 (PciFpbFdoDestroyNode.c)
 * Callees:
 *     PciFpbDestroyResourceDescriptor @ 0x1C0073020 (PciFpbDestroyResourceDescriptor.c)
 */

__int64 __fastcall PciFpbArbiterDestroy(__int64 a1)
{
  return PciFpbDestroyResourceDescriptor(a1 + 32);
}
