/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C01A67BC
 * Callers:
 *     IPSecDestroySa @ 0x1C025D3FC (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C01619B0 (LwUninitializeQueue.c)
 */

void __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
