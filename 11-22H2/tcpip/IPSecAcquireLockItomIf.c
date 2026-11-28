/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C01A7450
 * Callers:
 *     IPSecAttemptOffload @ 0x1C026BE6C (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026CCE0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C026D550 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C026D690 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C026D70C (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
