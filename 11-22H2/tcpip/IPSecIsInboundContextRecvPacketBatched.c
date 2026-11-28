/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C0268484
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0043520 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
