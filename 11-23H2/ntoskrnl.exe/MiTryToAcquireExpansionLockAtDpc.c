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
  return (unsigned int)KeTryToAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, (_KLOCK_QUEUE_HANDLE *)a1) != 0;
}
