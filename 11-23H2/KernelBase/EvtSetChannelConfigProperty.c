/*
 * XREFs of EvtSetChannelConfigProperty @ 0x1801A7630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EvtSetChannelConfigProperty(
        EVT_HANDLE ChannelConfig,
        EVT_CHANNEL_CONFIG_PROPERTY_ID PropertyId,
        DWORD Flags,
        PEVT_VARIANT PropertyValue)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
