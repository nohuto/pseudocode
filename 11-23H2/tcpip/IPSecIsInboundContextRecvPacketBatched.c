/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C02694D4
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00439F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
