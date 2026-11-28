/*
 * XREFs of PciRcecMessageServiceRoutine @ 0x1C002C100
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecInterruptRoutine @ 0x1C002C020 (PciRcecInterruptRoutine.c)
 */

char __fastcall PciRcecMessageServiceRoutine(__int64 a1, __int64 a2)
{
  return PciRcecInterruptRoutine(a1, a2);
}
