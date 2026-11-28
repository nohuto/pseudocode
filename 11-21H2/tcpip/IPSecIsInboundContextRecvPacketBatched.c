/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C025E2B0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00368F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
