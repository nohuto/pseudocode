/*
 * XREFs of UdpStartProviderModule @ 0x1C00CF330
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00CF3B8 (InetStartTlProviderTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(&UdpInetTransport, a2, &UdpTlProviderCharacteristics, &UdpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( byte_1C022174A < 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_TLNPI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x10uLL;
  }
  return (unsigned int)started;
}
