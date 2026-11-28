/*
 * XREFs of RtlReleaseScalableWriteLock @ 0x1C013BE38
 * Callers:
 *     FlpDeleteInterface @ 0x1C0089F54 (FlpDeleteInterface.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01B5510 (Ipv6pUninitializeRouterContext.c)
 *     IPSecAttemptOffload @ 0x1C026BE6C (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026CCE0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C026D550 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C026D690 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C026D70C (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
