/*
 * XREFs of RtlReleaseScalableWriteLock @ 0x1C012818C
 * Callers:
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01A8EB0 (Ipv6pUninitializeRouterContext.c)
 *     IPSecAttemptOffload @ 0x1C0261D24 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0262B90 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C02633FC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0263534 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C02635B0 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
