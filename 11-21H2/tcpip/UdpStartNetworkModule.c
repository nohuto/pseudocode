/*
 * XREFs of UdpStartNetworkModule @ 0x1C00C3110
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00C3210 (InetStartNlClientTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C014437C (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // ebx

  started = InetStartNlClientTransport(&UdpInetTransport);
  if ( started < 0 )
  {
    if ( byte_1C021908A < 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return (unsigned int)started;
}
