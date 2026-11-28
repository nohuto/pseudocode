/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C019A1D4
 * Callers:
 *     IPSecAttemptOffload @ 0x1C0261D24 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0262B90 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C02633FC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0263534 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C02635B0 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
