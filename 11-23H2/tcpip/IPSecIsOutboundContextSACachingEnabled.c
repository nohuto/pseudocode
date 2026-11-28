/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x1C02694E4
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01A3350 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
