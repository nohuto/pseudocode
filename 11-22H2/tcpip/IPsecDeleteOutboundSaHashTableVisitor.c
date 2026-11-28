/*
 * XREFs of IPsecDeleteOutboundSaHashTableVisitor @ 0x1C0267350
 * Callers:
 *     <none>
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C025642C (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecDeleteOutboundSa @ 0x1C025C1AC (IPSecDeleteOutboundSa.c)
 */

__int64 __fastcall IPsecDeleteOutboundSaHashTableVisitor(__int64 a1)
{
  __int64 SAFromTrafficHashEntry; // [rsp+38h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(0LL, a1);
  return IPSecDeleteOutboundSa(&SAFromTrafficHashEntry);
}
