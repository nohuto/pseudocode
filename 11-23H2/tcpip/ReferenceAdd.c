/*
 * XREFs of ReferenceAdd @ 0x1C00E1836
 * Callers:
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPsecPacketStateCloneInbound @ 0x1C025B308 (IPsecPacketStateCloneInbound.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C02638A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0263A4C (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C02646A8 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C0264E24 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0264E40 (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
