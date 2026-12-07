/*
 * XREFs of UdpStartQoSClientModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 UdpStartQoSClientModule()
{
  NTSTATUS started; // ebx

  started = InetStartQoS((char *)&UdpInetTransport);
  if ( started < 0 )
  {
    if ( unk_1C022270A < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 0x80uLL;
  }
  return (unsigned int)started;
}
