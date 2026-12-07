/*
 * XREFs of UdpStartInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateCompartmentSet
 *     InetDereferenceTransport
 *     InetInitializeTransport
 *     InetWakeCreatePortPool
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (KSPIN_LOCK)&NPI_MS_UDP_MODULEID,
         17,
         (KSPIN_LOCK)UdpInitializeAf,
         (KSPIN_LOCK)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 < 0 )
  {
    if ( unk_1C022270A < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_INET_MODULE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        v0);
    }
  }
  else
  {
    UdpWakePortPool = InetWakeCreatePortPool(17);
    if ( UdpWakePortPool )
    {
      CompartmentSet = InetCreateCompartmentSet(
                         &UdpCompartmentSet,
                         (__int64)UdpCreateCompartment,
                         (__int64)UdpDeleteCompartment);
      if ( CompartmentSet < 0 )
      {
        InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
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
      InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
    }
  }
  return (unsigned int)CompartmentSet;
}
