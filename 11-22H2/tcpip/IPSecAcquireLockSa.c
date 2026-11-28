/*
 * XREFs of IPSecAcquireLockSa @ 0x1C025B58C
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C01A33E0 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01A3EDC (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A5768 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IpSecEspDecryptInbound @ 0x1C01A7F80 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), a2);
}
