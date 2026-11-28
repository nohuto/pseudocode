/*
 * XREFs of ReferenceAdd @ 0x1C00E0AF6
 * Callers:
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPsecPacketStateCloneInbound @ 0x1C025A308 (IPsecPacketStateCloneInbound.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0262874 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0262A18 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C0263674 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C0263DF4 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0263E10 (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
