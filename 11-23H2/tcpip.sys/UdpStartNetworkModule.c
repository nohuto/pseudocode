/*
 * XREFs of UdpStartNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 UdpStartNetworkModule()
{
  NTSTATUS started; // ebx

  started = InetStartNlClientTransport((char *)&UdpInetTransport, 192, (__int64)&UdpNlClientDispatch);
  if ( started < 0 )
  {
    if ( unk_1C022270A < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return (unsigned int)started;
}
