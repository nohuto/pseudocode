/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C01A593C
 * Callers:
 *     IPSecDestroySa @ 0x1C025C3FC (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C0160D40 (LwUninitializeQueue.c)
 */

void __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
