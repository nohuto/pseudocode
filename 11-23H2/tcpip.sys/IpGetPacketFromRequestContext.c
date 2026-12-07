/*
 * XREFs of IpGetPacketFromRequestContext
 * Callers:
 *     IPSecDeepCopyPacket
 *     IPSecPendOrCopyPacket
 *     IPSecProcessAsyncPendComplete
 *     IPSecUnPendPacket
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
