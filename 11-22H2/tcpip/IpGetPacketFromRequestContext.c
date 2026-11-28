/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C00DF19C
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C02574D8 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C0258B7C (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0258D38 (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C0259A30 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
