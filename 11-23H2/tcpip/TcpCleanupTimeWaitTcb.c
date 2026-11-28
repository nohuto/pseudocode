/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C014F350
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C0083D44 (TcpShutdownTimeWaitTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00AC75C (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C0016654 (InetReleaseWeakReferencePort.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004BB7C (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C00ACC94 (TcpipTraceActivityIDStop.c)
 */

void __fastcall TcpCleanupTimeWaitTcb(__int64 P)
{
  __int64 *CompartmentContext; // rax

  if ( *(_BYTE *)(P + 70) )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(P + 120));
    InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(P + 74));
  }
  InetDereferenceLocalAddressAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 80));
  InetDereferenceCompartmentAf(*(_QWORD *)(P + 48), *(void **)(P + 120));
  InetDereferenceAf(*(_QWORD *)(P + 48));
  TcpipTraceActivityIDStop(P);
  ExFreePoolWithTag((PVOID)P, 0x57546354u);
}
