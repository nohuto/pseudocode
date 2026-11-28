/*
 * XREFs of PciRcec_Stop @ 0x1C0028DC0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecDisableInterrupts @ 0x1C00287A0 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x1C0028838 (PciRcecDisconnectInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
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
