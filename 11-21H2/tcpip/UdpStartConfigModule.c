/*
 * XREFs of UdpStartConfigModule @ 0x1C00C1A90
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00C1B00 (InetStartNsiProvider.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C014437C (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // ebx

  started = InetStartNsiProvider(&UdpInetTransport, &UdpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( byte_1C021908A < 0 )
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
