/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C02684D4
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01A3500 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}
