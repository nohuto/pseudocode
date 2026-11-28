/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x1C025E2C0
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C0195450 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
