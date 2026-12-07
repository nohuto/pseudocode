/*
 * XREFs of IPSecIsPacketContextInbound
 * Callers:
 *     IdpShouldSkipClassifyV4
 *     IdpShouldSkipClassifyV6
 *     IpSecFwPacketsProcessing
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
