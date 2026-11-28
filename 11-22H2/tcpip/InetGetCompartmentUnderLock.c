/*
 * XREFs of InetGetCompartmentUnderLock @ 0x1C00CD408
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004E630 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C006E5A8 (TcpTcbInheritPortFromEndpoint.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CD300 (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01D2E34 (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01D2EE0 (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall InetGetCompartmentUnderLock(__int64 a1, int a2, char a3)
{
  volatile signed __int32 *p_Signature; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  p_Signature = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( a2 == 1 )
  {
    p_Signature = *(volatile signed __int32 **)(a1 + 328);
  }
  else
  {
    for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), a2, &Context);
          i;
          i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), &Context) )
    {
      if ( LODWORD(i[-1].Signature) == a2 )
      {
        p_Signature = (volatile signed __int32 *)&i[-1].Signature;
        break;
      }
    }
  }
  if ( a3 && p_Signature )
    _InterlockedIncrement(p_Signature + 1);
  return p_Signature;
}
