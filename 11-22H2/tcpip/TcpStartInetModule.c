/*
 * XREFs of TcpStartInetModule @ 0x1C00C6600
 * Callers:
 *     <none>
 * Callees:
 *     NetioRingBufferInitialize @ 0x1C00021E0 (NetioRingBufferInitialize.c)
 *     InetCreateCompartmentSet @ 0x1C00C2D34 (InetCreateCompartmentSet.c)
 *     PplCreateLookasideList @ 0x1C00C53F0 (PplCreateLookasideList.c)
 *     InetWakeCreatePortPool @ 0x1C00C68A8 (InetWakeCreatePortPool.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00C6EC4 (TcpComputeSynRcvdLimit.c)
 *     TcpInitializeHashFunctionState @ 0x1C00C75E0 (TcpInitializeHashFunctionState.c)
 *     InetInitializeTransport @ 0x1C00C7BE0 (InetInitializeTransport.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 */

__int64 TcpStartInetModule()
{
  int CompartmentSet; // ebx
  int v1; // eax
  __int64 v2; // r8
  _DWORD SystemInformation[16]; // [rsp+40h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  CompartmentSet = InetInitializeTransport(
                     (int)&NPI_MS_TCP_MODULEID,
                     6,
                     (int)TcpInitializeAf,
                     (int)TcpCleanupAf,
                     (__int64)TcpDetachAf,
                     (__int64)RawInitializeClient,
                     (__int64)RawNlClientAddInterface,
                     &TcpInetTransport);
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_d0be6c9a87463420f62b6cd33bbca09e_Traceguids,
        (unsigned int)CompartmentSet);
    }
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = TcpInitializeHashFunctionState();
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_d0be6c9a87463420f62b6cd33bbca09e_Traceguids,
        (unsigned int)CompartmentSet);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
    goto LABEL_22;
  }
  TcpWakePortPool = (PVOID)InetWakeCreatePortPool(6LL);
  if ( !TcpWakePortPool )
    goto LABEL_21;
  CompartmentSet = InetCreateCompartmentSet(
                     &TcpCompartmentSet,
                     (__int64)TcpCreateCompartment,
                     (__int64)TcpDeleteCompartment);
  if ( CompartmentSet >= 0 )
  {
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    {
      ReassemblyLimit = 0x40000LL;
      v1 = 256;
    }
    else
    {
      ReassemblyLimit = (SystemInformation[3] * (unsigned __int64)SystemInformation[2]) >> 6;
      v1 = TcpComputeSynRcvdLimit(SystemInformation);
    }
    SynRcvdLimit = v1;
    *(_OWORD *)&TcpFailureTraceRingBuffer = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    TcpFailureTraceRingBuffer = (PVOID)ExAllocatePool2(64LL, 1560LL, 1179804500LL);
    CompartmentSet = NetioRingBufferInitialize((__int64)TcpFailureTraceRingBuffer, 1560LL, 16, 96);
    if ( CompartmentSet < 0 )
      goto LABEL_22;
    SendTrackerTransmitLookaside = (PVOID)PplCreateLookasideList(0, 0, v2, 0, 0x50uLL, 0x78546354u, 0, 0x78546354u);
    if ( SendTrackerTransmitLookaside )
    {
      TcpStartedModules |= 1uLL;
      return 0LL;
    }
LABEL_21:
    CompartmentSet = -1073741801;
LABEL_22:
    InetDereferenceTransport(&TcpInetTransport);
    return (unsigned int)CompartmentSet;
  }
  InetDereferenceTransport(&TcpInetTransport);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  return (unsigned int)CompartmentSet;
}
