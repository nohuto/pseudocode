/*
 * XREFs of TcpCleanupTimeWaitTcb
 * Callers:
 *     TcpDereferenceTimeWaitTcb
 *     TcpShutdownTimeWaitTcb
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     InetGetCompartmentContext
 *     InetReleaseWeakReferencePort
 *     TcpipTraceActivityIDStop
 */

void __fastcall TcpCleanupTimeWaitTcb(__int64 P)
{
  __int64 *CompartmentContext; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  if ( *(_BYTE *)(P + 70) )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(P + 120));
    InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(P + 74));
  }
  InetDereferenceLocalAddressAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 80));
  InetDereferenceCompartmentAf(*(_QWORD *)(P + 48), *(void **)(P + 120));
  InetDereferenceAf(*(_QWORD *)(P + 48), v3, v4);
  TcpipTraceActivityIDStop(P, 4, v5, v6);
  ExFreePoolWithTag((PVOID)P, 'WTcT');
}
