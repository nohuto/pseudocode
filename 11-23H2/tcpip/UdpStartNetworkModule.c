/*
 * XREFs of UdpStartNetworkModule @ 0x1C00CF7D0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00CF8D0 (InetStartNlClientTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013C408 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // ebx

  started = InetStartNlClientTransport(&UdpInetTransport);
  if ( started < 0 )
  {
    if ( byte_1C022270A < 0 )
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
