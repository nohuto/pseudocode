/*
 * XREFs of RtlReleaseScalableWriteLock @ 0x1C013C958
 * Callers:
 *     FlpDeleteInterface @ 0x1C008A6D4 (FlpDeleteInterface.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01B63C0 (Ipv6pUninitializeRouterContext.c)
 *     IPSecAttemptOffload @ 0x1C026CEBC (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026DD30 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C026E5A0 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C026E6E0 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C026E75C (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
