/*
 * XREFs of NET_BUFFER_LIST_IS_TCP_LSO_SET @ 0x1C00D3F00
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00AD3C8 (IppTranslateTransmitToReceiveOOBs.c)
 * Callees:
 *     <none>
 */

bool __fastcall NET_BUFFER_LIST_IS_TCP_LSO_SET(__int64 a1)
{
  return *(_DWORD *)(a1 + 160) != 0;
}
