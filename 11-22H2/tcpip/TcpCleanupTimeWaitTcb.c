/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C014EC70
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00833A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00ABEDC (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C0016654 (InetReleaseWeakReferencePort.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004B3EC (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C00AC414 (TcpipTraceActivityIDStop.c)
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
