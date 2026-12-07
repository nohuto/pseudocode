/*
 * XREFs of UdpStartConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 UdpStartConfigModule()
{
  int started; // ebx

  started = InetStartNsiProvider((__int64)&UdpInetTransport, (__int64)&UdpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( unk_1C022270A < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 0x20uLL;
  }
  return (unsigned int)started;
}
