/*
 * XREFs of UdpStartProviderModule @ 0x1C00CFC60
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00CFCE8 (InetStartTlProviderTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013C408 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(&UdpInetTransport, a2, &UdpTlProviderCharacteristics, &UdpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( byte_1C022270A < 0 )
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
