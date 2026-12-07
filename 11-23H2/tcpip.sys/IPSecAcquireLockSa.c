/*
 * XREFs of IPSecAcquireLockSa
 * Callers:
 *     IpSecEspDecryptInbound
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockSa(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), a2);
}
