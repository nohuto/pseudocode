/*
 * XREFs of IPSecIsPacketContextInbound @ 0x1C025E380
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C026AC10 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C026AC78 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
