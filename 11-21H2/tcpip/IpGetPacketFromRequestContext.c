/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C00D0280
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C024CF18 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C024E548 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C024E6FC (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C024F3BC (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
