/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C01A8304
 * Callers:
 *     IPSecAttemptOffload @ 0x1C026CEBC (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026DD30 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C026E5A0 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C026E6E0 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C026E75C (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
