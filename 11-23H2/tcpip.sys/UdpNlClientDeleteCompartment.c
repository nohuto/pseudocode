/*
 * XREFs of UdpNlClientDeleteCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById
 *     InetIsCompartmentAvailable
 */

void __fastcall UdpNlClientDeleteCompartment(__int64 a1)
{
  int v1; // ebx

  v1 = *(_DWORD *)(a1 + 8);
  if ( InetIsCompartmentAvailable((KSPIN_LOCK *)UdpCompartmentSet, v1) )
  {
    InetDereferenceCompartmentById((__int64)UdpCompartmentSet, v1);
  }
}
