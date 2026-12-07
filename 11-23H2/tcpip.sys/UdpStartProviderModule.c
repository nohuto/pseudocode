/*
 * XREFs of UdpStartProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  NTSTATUS started; // ebx

  started = InetStartTlProviderTransport(
              (__int64)&UdpInetTransport,
              a2,
              (__int64)&UdpTlProviderCharacteristics,
              (__int64)&UdpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( unk_1C022270A < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_TLNPI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 0x10uLL;
  }
  return (unsigned int)started;
}
