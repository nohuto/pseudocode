/*
 * XREFs of UdpStartQoSClientModule @ 0x1C00D0080
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C00D00B4 (InetStartQoS.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // ebx

  started = InetStartQoS(&UdpInetTransport);
  if ( started < 0 )
  {
    if ( byte_1C022174A < 0 )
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
