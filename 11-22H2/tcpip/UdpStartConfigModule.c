/*
 * XREFs of UdpStartConfigModule @ 0x1C00CDB40
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00CDBB0 (InetStartNsiProvider.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // ebx

  started = InetStartNsiProvider(&UdpInetTransport, &UdpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( byte_1C022174A < 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x20uLL;
  }
  return (unsigned int)started;
}
