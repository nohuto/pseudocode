/*
 * XREFs of IPsecDeleteOutboundSaHashTableVisitor @ 0x1C02683A0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C025742C (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecDeleteOutboundSa @ 0x1C025D1AC (IPSecDeleteOutboundSa.c)
 */

__int64 __fastcall IPsecDeleteOutboundSaHashTableVisitor(__int64 a1)
{
  __int64 SAFromTrafficHashEntry; // [rsp+38h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(0LL, a1);
  return IPSecDeleteOutboundSa(&SAFromTrafficHashEntry);
}
