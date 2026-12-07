/*
 * XREFs of MiTryToAcquireExpansionLockAtDpc
 * Callers:
 *     MiLockStealUserVm
 *     MiReferenceOwningSession
 * Callees:
 *     KeTryToAcquireInStackQueuedSpinLockAtDpcLevel
 */

_BOOL8 __fastcall MiTryToAcquireExpansionLockAtDpc(_QWORD *a1)
{
  return (unsigned int)KeTryToAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, a1) != 0;
}
