/*
 * XREFs of UdpStartInetModule @ 0x1C00BBBB0
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateCompartmentSet @ 0x1C00BA984 (InetCreateCompartmentSet.c)
 *     InetWakeCreatePortPool @ 0x1C00BBC68 (InetWakeCreatePortPool.c)
 *     InetInitializeTransport @ 0x1C00BBD70 (InetInitializeTransport.c)
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C014437C (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (int)&NPI_MS_UDP_MODULEID,
         17,
         (int)UdpInitializeAf,
         (int)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 < 0 )
  {
    if ( byte_1C021908A < 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_INET_MODULE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)v0);
  }
  else
  {
    UdpWakePortPool = (PVOID)InetWakeCreatePortPool(17LL);
    if ( UdpWakePortPool )
    {
      CompartmentSet = InetCreateCompartmentSet(
                         &UdpCompartmentSet,
                         (__int64)UdpCreateCompartment,
                         (__int64)UdpDeleteCompartment);
      if ( CompartmentSet < 0 )
      {
        InetDereferenceTransport(&UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortPool, 0);
      }
      else
      {
        UdpStartedModules |= 1uLL;
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport(&UdpInetTransport);
    }
  }
  return (unsigned int)CompartmentSet;
}
