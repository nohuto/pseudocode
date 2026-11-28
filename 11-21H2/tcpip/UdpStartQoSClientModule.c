/*
 * XREFs of UdpStartQoSClientModule @ 0x1C00C4370
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C00C43A4 (InetStartQoS.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C014437C (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // ebx

  started = InetStartQoS(&UdpInetTransport);
  if ( started < 0 )
  {
    if ( byte_1C021908A < 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x80uLL;
  }
  return (unsigned int)started;
}
