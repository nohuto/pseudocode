/*
 * XREFs of IPSecAcquireLockSa @ 0x1C025C58C
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C01A4260 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01A4D5C (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A65E8 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IpSecEspDecryptInbound @ 0x1C01A8E30 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), a2);
}
