/*
 * XREFs of IPsecDeleteOutboundSaHashTableVisitor
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteOutboundSa
 *     IPSecGetSAFromTrafficHashEntry
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPsecDeleteOutboundSaHashTableVisitor(__int64 a1)
{
  unsigned __int32 v1; // edx
  KSPIN_LOCK *SAFromTrafficHashEntry; // [rsp+38h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = (KSPIN_LOCK *)IPSecGetSAFromTrafficHashEntry(0LL, a1);
  return IPSecDeleteOutboundSa(&SAFromTrafficHashEntry, v1);
}
