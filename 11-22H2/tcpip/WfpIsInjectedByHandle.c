/*
 * XREFs of WfpIsInjectedByHandle @ 0x1C015E41C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0043520 (IppReceiveHeadersHelper.c)
 *     NeedToQueueFwdPacket @ 0x1C00DD648 (NeedToQueueFwdPacket.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsInjectedByHandle(void *a1, const NET_BUFFER_LIST *a2)
{
  FWPS_PACKET_INJECTION_STATE PacketInjectionState0; // eax

  PacketInjectionState0 = FwpsQueryPacketInjectionState0(a1, a2, 0LL);
  return PacketInjectionState0 == FWPS_PACKET_INJECTED_BY_SELF
      || PacketInjectionState0 == FWPS_PACKET_PREVIOUSLY_INJECTED_BY_SELF;
}
