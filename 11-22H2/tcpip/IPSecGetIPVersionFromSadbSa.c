/*
 * XREFs of IPSecGetIPVersionFromSadbSa @ 0x1C0256412
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C01A195C (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
