/*
 * XREFs of EvtGetChannelConfigProperty @ 0x180179A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EvtGetChannelConfigProperty(
        EVT_HANDLE ChannelConfig,
        EVT_CHANNEL_CONFIG_PROPERTY_ID PropertyId,
        DWORD Flags,
        DWORD PropertyValueBufferSize,
        PEVT_VARIANT PropertyValueBuffer,
        PDWORD PropertyValueBufferUsed)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
