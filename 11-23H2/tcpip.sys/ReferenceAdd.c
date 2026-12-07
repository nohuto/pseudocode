/*
 * XREFs of ReferenceAdd
 * Callers:
 *     IPSecCreateNsConnEntry
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPsecPacketStateCloneInbound
 *     IPSecRefNsConnEntry
 *     IPSecRefNsConnEntryAleOwnership
 *     IPSecRefOffloadParams
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
