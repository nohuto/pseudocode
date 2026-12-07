/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled
 * Callers:
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
