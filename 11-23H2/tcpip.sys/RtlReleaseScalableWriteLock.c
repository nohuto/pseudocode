/*
 * XREFs of RtlReleaseScalableWriteLock
 * Callers:
 *     FlpDeleteInterface
 *     IPSecAttemptOffload
 *     IPsecInsertInSaList
 *     IPsecOffloadIfCapacity
 *     IPSecRebalanceOffloadedSas
 *     IPsecRemoveFromSaList
 *     Ipv6pUninitializeRouterContext
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
