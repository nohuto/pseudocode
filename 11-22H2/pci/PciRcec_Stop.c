/*
 * XREFs of PciRcec_Stop @ 0x1C002C200
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecDisableInterrupts @ 0x1C002BBE0 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x1C002BC78 (PciRcecDisconnectInterrupts.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 */

__int64 __fastcall PciRcec_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x1000uLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFFFDFuLL);
  PciRcecDisableInterrupts(a3);
  PciRcecDisconnectInterrupts(a3);
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
