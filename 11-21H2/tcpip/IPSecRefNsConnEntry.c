/*
 * XREFs of IPSecRefNsConnEntry @ 0x1C02597C0
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00D0A60 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     ReferenceAdd @ 0x1C019DB5C (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}
