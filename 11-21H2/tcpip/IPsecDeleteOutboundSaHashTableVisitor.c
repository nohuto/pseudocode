/*
 * XREFs of IPsecDeleteOutboundSaHashTableVisitor @ 0x1C025CDC0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteOutboundSa @ 0x1C0251BB4 (IPSecDeleteOutboundSa.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C02525E0 (IPSecGetSAFromTrafficHashEntry.c)
 */

__int64 __fastcall IPsecDeleteOutboundSaHashTableVisitor(__int64 a1)
{
  __int64 SAFromTrafficHashEntry; // [rsp+38h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(0LL, a1);
  return IPSecDeleteOutboundSa(&SAFromTrafficHashEntry);
}
