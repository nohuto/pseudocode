/*
 * XREFs of WfpIsInjectedByHandle @ 0x1C014F6EC
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00368F0 (IppReceiveHeadersHelper.c)
 *     NeedToQueueFwdPacket @ 0x1C014F20C (NeedToQueueFwdPacket.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsInjectedByHandle(void *a1, const NET_BUFFER_LIST *a2)
{
  return ((FwpsQueryPacketInjectionState0(a1, a2, 0LL) - 1) & 0xFFFFFFFD) == 0;
}
