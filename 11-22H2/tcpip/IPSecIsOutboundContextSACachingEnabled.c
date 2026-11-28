/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x1C0268494
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01A2530 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A3500 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
