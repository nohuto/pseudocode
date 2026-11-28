/*
 * XREFs of IPSecIsPacketContextInbound @ 0x1C0269574
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0275C58 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0275CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
