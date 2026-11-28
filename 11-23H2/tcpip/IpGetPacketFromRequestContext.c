/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C00DFEDC
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C02584D8 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C0259B7C (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0259D38 (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C025AA30 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
