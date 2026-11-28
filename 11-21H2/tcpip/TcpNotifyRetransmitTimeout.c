/*
 * XREFs of TcpNotifyRetransmitTimeout @ 0x1C0143430
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     _InetReferenceCompartmentAf @ 0x1C0066F30 (_InetReferenceCompartmentAf.c)
 *     ConvertAfAddressToSockaddr @ 0x1C014338C (ConvertAfAddressToSockaddr.c)
 *     InetTransportDereferenceNsiClientContext @ 0x1C01433D0 (InetTransportDereferenceNsiClientContext.c)
 */

void __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // r14
  __int64 v4; // r8
  __int64 Pool2; // rax
  __int64 v6; // rbp
  __int64 v7; // rbx

  v2 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 16) + 32LL);
  v3 = **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL);
  if ( RoReferenceEx(v2 + 202) )
  {
    if ( *(_BYTE *)(v4 + 40) && (Pool2 = ExAllocatePool2(64LL, 96LL, 1315988308LL), (v6 = Pool2) != 0) )
    {
      v7 = Pool2 + 24;
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
      *(_QWORD *)(Pool2 + 32) = v3;
      InetReferenceCompartmentAf(*(_QWORD *)(a1 + 16), v3);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        **(unsigned int ***)(**(_QWORD **)(a1 + 24) + 16LL),
        v7 + 16);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        *(unsigned int **)(*(_QWORD *)(a1 + 24) + 16LL),
        v7 + 44);
      _InterlockedIncrement(v2);
      *(_QWORD *)(v6 + 16) = v7;
      *(_QWORD *)(v6 + 8) = TcpNotifyRetransmitTimeoutAtPassive;
      NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + 816LL, v6);
    }
    else
    {
      InetTransportDereferenceNsiClientContext((__int64)v2);
    }
  }
}
