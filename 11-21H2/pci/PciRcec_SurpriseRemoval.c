/*
 * XREFs of PciRcec_SurpriseRemoval @ 0x1C0028E10
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecDisableInterrupts @ 0x1C00287A0 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x1C0028838 (PciRcecDisconnectInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciRcec_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x400uLL);
  result = PciBeginStateTransition(a3, 4LL);
  if ( (int)result >= 0 )
  {
    PciRcecDisableInterrupts(a3);
    PciRcecDisconnectInterrupts(a3);
    PciCommitStateTransition(a3, 4LL);
    return PciBeginStateTransition(a3, 2LL);
  }
  return result;
}
